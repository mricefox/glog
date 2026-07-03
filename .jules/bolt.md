## 2026-07-03 - Replaced std::list with std::deque in internal message queue
**Learning:** The C++ core prefers `std::deque` over `std::list` for internal queues to minimize per-element heap allocations and improve memory locality.
**Action:** Use `std::deque` for sequential queuing structures to reduce allocation overhead.
