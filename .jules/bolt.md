## 2024-05-19 - Use std::deque over std::list for Queues
**Learning:** For queues (`MessageQueue` in this case), `std::deque` avoids per-element heap allocations and provides better CPU cache locality compared to `std::list`. This is a classic C++ optimization. The Glog C++ core prefers contiguous or chunked containers to minimize memory overhead.
**Action:** When seeing `std::list` used for purely FIFO operations (push back, pop front) without iterators that need to remain valid upon insertion, switch to `std::deque` for better performance.
