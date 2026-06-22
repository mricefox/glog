## 2024-05-18 - C++ Core Queue Container Preference
**Learning:** The Glog C++ core prefers contiguous or chunked containers like `std::deque` over `std::list` for internal queues (e.g., `MessageQueue`) to minimize per-element heap allocations and improve memory locality.
**Action:** Use `std::deque` instead of `std::list` for internal queues to improve cache locality and reduce allocations.
