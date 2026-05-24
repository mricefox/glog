//
// Created by issac on 2021/1/25.
//

#ifndef CORE__MESSAGEQUEUE_H_
#define CORE__MESSAGEQUEUE_H_

#include "ThreadLock.h"
#include <condition_variable>
#include <functional>
#include <deque>
#include <atomic>
#include <mutex>
#include <thread>
#include <utility>

namespace glog {

class Message;

class MessageQueue {
public:
    explicit MessageQueue(int capacity);
    bool enqueue(Message &&msg);
    void quit();
    bool isRunning() const { return m_running; }
    ~MessageQueue();

private:
    // ⚡ Bolt Optimization: Replaced std::list<std::unique_ptr<Message>> with std::deque<Message>
    // 💡 What: Using deque instead of list + unique_ptr
    // 🎯 Why: std::list incurs a dynamic allocation overhead for each node, and unique_ptr incurred another.
    // 📊 Impact: Expected to reduce heap allocations per message by 2, improving cache locality and reducing CPU allocator overhead.
    std::deque<Message> m_queue;
    int m_capacity;
    pthread_t m_worker;
    ThreadLock *m_queueLock;
    ConditionVariable m_queueNotEmptyCondition;
    std::atomic_bool m_running;
    void loop();

    // entrance of worker thread
    static void *workerRunnable(void *mqPtr);
};

class Message {
    friend class MessageQueue;

public:
    explicit Message(std::function<void()> callback) { m_callback = std::move(callback); }

    Message(const Message &) = delete;
    Message &operator=(const Message &) = delete;

    Message(Message &&) = default;
    Message &operator=(Message &&) = default;

private:
    std::function<void()> m_callback;
};

} // namespace glog
#endif //CORE__MESSAGEQUEUE_H_
