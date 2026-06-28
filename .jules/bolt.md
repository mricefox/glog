## 2024-05-24 - Prefer contiguous containers for queues
**Learning:** The Glog C++ core prefers contiguous or chunked containers like `std::deque` over `std::list` for internal queues (e.g., `MessageQueue`) to minimize per-element heap allocations and improve memory locality.
**Action:** When implementing queues or list-like structures in the core, default to `std::deque` instead of `std::list` to ensure optimal performance.
