# Page Replacement Algorithms Simulator

A C++ Operating Systems project that simulates and compares three popular **Page Replacement Algorithms**: FIFO, LRU, and Optimal.

The program takes a page reference string and a given number of frames, then simulates how each algorithm handles page requests. It displays the frame contents after every request and calculates the total number of page faults and hits.

## Algorithms Implemented

### 1. FIFO (First In, First Out)
- Replaces the page that has been in memory the longest.
- Uses a circular pointer to track the next frame to replace.
- Simple and easy-to-implement page replacement strategy.

### 2. LRU (Least Recently Used)
- Replaces the page that has not been used for the longest time.
- Updates page usage order whenever a page is accessed.
- Keeps the most recently used page at the end of the frame list.

### 3. Optimal Page Replacement
- Replaces the page that will not be used for the longest time in the future.
- Looks ahead in the reference string to determine which page to replace.
- Produces the minimum possible number of page faults for a given reference string and frame capacity.

## ✨ Features

- Simulates three page replacement algorithms.
- Accepts a custom number of memory frames.
- Accepts a custom page reference string.
- Displays frame contents after every page request.
- Identifies each request as a **Hit** or **Fault**.
- Calculates total page faults and page hits.
- Allows easy comparison between the algorithms.

## 🛠️ Technologies Used

- **Programming Language:** C++
- **Concepts:** Operating Systems, Virtual Memory, Page Replacement, Memory Management.
- **Libraries:**
  - `iostream`
  - `vector`
  - `algorithm`
  - `string`
  - `climits`

## 🚀 Getting Started

### Prerequisites

You need a C++ compiler, such as:
- GCC / G++
- MinGW
- Visual Studio

### Installation

1. Clone the repository:

   ```bash
  git clone https://github.com/OmarTanany/Virtual-Memory-OS-.git
   ```

2. Navigate to the project directory:

   ```bash
   cd Virtual-Memory-OS-
   ```

3. Compile the source code:

   ```bash
   g++ main.cpp -o PageReplacement
   ```

4. Run the program:

   **Windows:**
   ```bash
   PageReplacement.exe
   ```

   **Linux / macOS:**
   ```bash
   ./PageReplacement
   ```

## 💻 Example

### Input

```text
Frames & requests count: 3 8
Reference string: 1 2 3 1 4 2 5 1
```

### Output

The program displays the simulation results for each algorithm.

Example format:

```text
=== FIFO ===
Req 1 (Fault) -> [ 1 - - ]
Req 2 (Fault) -> [ 1 2 - ]
Req 3 (Fault) -> [ 1 2 3 ]
Req 1 (Hit)   -> [ 1 2 3 ]
...

Faults: X | Hits: Y

=== LRU ===
...

=== Optimal ===
...
```

*Note: X and Y represent the calculated results for each algorithm.*

##  Learning Objectives

This project demonstrates practical understanding of:

- Virtual memory management.
- Page faults and page hits.
- Memory frame allocation.
- Page replacement strategies.
- Comparing algorithm performance.
- Implementing algorithms using C++ vectors and STL.

## Project Type

**Operating Systems (OS) Course Project**

Developed as part of an Operating Systems course to demonstrate the implementation and comparison of memory page replacement algorithms.

---

If you find this project useful, feel free to star the repository!
