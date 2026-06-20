## 2024-06-20 - [Avoid large scale platform macro refactors]
**Learning:** Fixing platform specific macro compilations, like `pthread_setname_np` argument count, is risky since changes to compile for Linux/Android can easily break Apple platform builds if standard #ifdef guards for `__APPLE__` aren't preserved.
**Action:** When fixing macros to get localized compilation to work, strictly adhere to existing cross-platform fallback mechanisms using `#if defined(__APPLE__)`, `#elif defined(__linux__) || defined(GLOG_ANDROID)`, and `#else`.
