## 2024-06-18 - [MessageQueue Data Structure Optimization]
**Learning:** In the Glog C++ core's internal queues (e.g., `MessageQueue`), using `std::list` results in unnecessary heap allocations per element and poor cache locality, creating a measurable performance bottleneck.
**Action:** Default to contiguous or chunked containers like `std::deque` for queuing structures to improve memory locality and reduce allocation overhead.
