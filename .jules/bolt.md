## 2024-05-19 - Using std::deque over std::list for Queues
**Learning:** In C++ systems handling frequent message enqueue/dequeue (like a logger), `std::list` incurs a per-element heap allocation cost and has poor cache locality. `std::deque` allocations happen in chunks, reducing overhead and improving CPU cache hit rates.
**Action:** Default to `std::deque` for queue-like structures instead of `std::list` unless pointer stability to elements is strictly required.

## 2024-05-19 - Cross-Platform C++ Header Inclusion and API Differences
**Learning:** The C++ codebase relies heavily on standard libraries but was missing many explicit includes (e.g. `<cstring>`, `<atomic>`, `<mutex>`, `<cerrno>`, `<vector>`, `<memory>`, `<cassert>`). Also, some APIs like `pthread_setname_np` and the `stat` struct's time fields have different signatures across Linux/Android vs. macOS/iOS, causing build failures when compiling on different platforms without the appropriate `#if defined(__APPLE__)` conditional compilation blocks.
**Action:** When adding standard library dependencies, explicitly include them. Ensure platform-specific macros are used to conditionally compile OS-specific APIs.
