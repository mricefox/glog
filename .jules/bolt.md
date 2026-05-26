## 2024-05-27 - [Glog MessageQueue Optimization]
**Learning:** The C++ core component of this library uses `std::list` for internal queue management (`MessageQueue.cpp`), which leads to per-element heap allocations and poor cache locality.
**Action:** Replace `std::list` with `std::deque` for queue structures like `MessageQueue` to ensure cache-friendly block allocations.
