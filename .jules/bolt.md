## 2024-05-14 - Apple pthread_setname_np signature
**Learning:** The `pthread_setname_np` signature differs between Linux and macOS. Modifying the fallback `#else` branch to the Linux signature breaks Apple compilation.
**Action:** When fixing Linux compilation issues, isolate them using `#elif defined(__linux__)` and leave the `#else` branch as is (or specifically use `#if defined(__APPLE__)` for Apple). Performance optimization tasks shouldn't break cross-platform builds.
