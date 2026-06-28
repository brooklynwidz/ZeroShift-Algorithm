# Zero Shift Algorithm

## Introduction
The **Zero Shift Algorithm** is a custom, state-machine-based approach to the 'Move Zeroes' problem. It partitions an array by shifting all zeros to the end while maintaining the relative order of non-zero elements.

## Technical Overview
The Zero Shift Algorithm utilizes a deterministic state-machine structure to partition elements in a single pass. By explicitly defining the logic for the two-pointer interaction, the algorithm avoids redundant swaps and provides a clear, optimized traversal path.



## Complexity Analysis
* **Time Complexity:** $O(N)$, where $N$ is the number of elements in the array. The algorithm traverses the array exactly once.
* **Space Complexity:** $O(1)$, as the partitioning is performed in-place without requiring additional data structures.

## Usage
To integrate the Zero Shift Algorithm into your project, instantiate the `ZeroShift` class and call the `process` method on your vector:

```cpp
#include "move_zeroes.cpp"

int main() {
    std::vector<int> data = {1, 0, 2, 0, 3};
    
    // Initialize the solver
    ZeroShift solver;
    
    // Process the array in-place
    solver.process(data);
    
    // Resulting data: {1, 2, 3, 0, 0}
    return 0;
}