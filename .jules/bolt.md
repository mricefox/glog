## 2024-06-15 - std::list vs std::deque for internal queues
**Learning:** For performance optimization, the Glog C++ core prefers contiguous or chunked containers like `std::deque` over `std::list` for internal queues (e.g., `MessageQueue`) to minimize per-element heap allocations and improve memory locality.
**Action:** When creating new queues or encountering existing ones using `std::list`, evaluate if `std::deque` is a suitable replacement.
