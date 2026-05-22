## 2024-05-23 - Optimization of endsWithSplash string handling
**Learning:** Found an `endsWithSplash` method in `Core/utilities.cpp` that performed unnecessary string allocations and crashed (`std::out_of_range`) when encountering empty strings because `path.size() - SLASH.size()` would underflow (`size_t` wrapping around to MAX_INT).
**Action:** Always prefer `path.back() == '/'` (with a prior `!path.empty()` check) for suffix inspection to achieve an O(1) character comparison safely and without creating temporary objects.
