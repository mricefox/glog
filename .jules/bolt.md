## 2024-05-24 - MessageQueue Container Optimization
**Learning:** `MessageQueue` in the Core component utilized `std::list`, which introduces performance overhead due to per-node heap allocations and poor memory locality.
**Action:** Replace `std::list` with `std::deque` for queuing structures to improve cache locality and eliminate per-element heap allocations, which is critical for performance in logging components.
