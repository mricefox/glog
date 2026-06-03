## 2024-05-24 - Compilation headers
**Learning:** Many standard C/C++ headers were missing (cstring, cstdarg, cstdio, atomic, mutex, vector, cassert) and the pthread_setname_np API requires `pthread_self()` on this platform. Also `st_birthtimespec` is Apple-only and needs a fallback.
**Action:** Always verify compilation via `make` before making any optimizations, as the project lacks standard includes.
