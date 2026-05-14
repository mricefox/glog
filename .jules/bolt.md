## 2024-11-20 - [endsWithSplash exception on empty string and performance optimization]
**Learning:** `endsWithSplash` implemented using `path.compare(path.size() - SLASH.size(), SLASH.size(), SLASH)` will cause an exception / unsigned integer underflow if `path` is an empty string. Replacing it with `!path.empty() && path.back() == '/'` avoids this bug and is ~3x faster.
**Action:** Always prefer `.back()` character check combined with `.empty()` validation over string `compare` for simple suffix checking on strings to avoid size underflow edge cases.
