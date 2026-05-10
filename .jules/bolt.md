## 2024-05-10 - O(1) File Existence Check
**Learning:** Checking for file existence by loading the entire directory using `readdir` and then linearly searching the resulting array (`listFilesInDir` followed by `std::find_if`) is highly inefficient and scales poorly with the number of files in the directory.
**Action:** When the exact file name is known, always construct the full file path and use an O(1) filesystem check like `stat` (via `isFileExists`) instead of listing all directory contents.
