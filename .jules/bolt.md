## 2024-05-24 - MessageQueue optimization
**Learning:** The `MessageQueue` implementation used `std::list<std::unique_ptr<Message>>`. By replacing this with `std::deque<Message>` and removing `std::unique_ptr`, we avoid dynamic memory allocation for every enqueued message, improving performance and memory locality.
**Action:** Always consider `std::deque` over `std::list` for queues, and store objects by value if they are cheap to move (like `Message` which just wraps `std::function`).
