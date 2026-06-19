## 2024-06-20 - [Queue Memory Locality]
**Learning:** `MessageQueue` was using `std::list` to store messages. While fast for insertions/deletions, it allocates memory per node and has poor cache locality compared to contiguous or chunked alternatives.
**Action:** Replace `std::list` with `std::deque` for queuing. This significantly improves memory locality and reduces heap allocation overhead while maintaining fast push/pop characteristics.
