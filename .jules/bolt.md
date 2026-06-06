## 2024-06-07 - [C++ Memory Locality Performance Pattern]
**Learning:** For queues storing `unique_ptr`s (`MessageQueue`), `std::list` incurs significant per-element heap allocation and poor cache locality. Swapping to `std::deque` optimizes allocation patterns natively without architectural changes.
**Action:** Default to chunked structures like `std::deque` instead of `std::list` for high-throughput message passing logic inside C++ codebases to reduce memory allocator overhead and cache misses.
