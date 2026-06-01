## 2024-05-24 - [MessageQueue Queue Container Type]
**Learning:** The C++ core component used `std::list` in its `MessageQueue` implementation. This is a common codebase-specific performance anti-pattern as `std::list` causes a separate heap allocation per element and exhibits extremely poor spatial cache locality.
**Action:** Replaced `std::list` with `std::deque` in `MessageQueue` to significantly improve cache memory locality and reduce heap allocations during heavy logging scenarios, while preserving necessary push/pop behavior.
