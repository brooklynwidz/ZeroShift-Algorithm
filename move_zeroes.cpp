/**
 * @file move_zeroes.cpp
 * @author Brooklyn Widz
 * @date 2026-06-28
 * @brief Implementation of the Zero Shift Algorithm.
 * * This algorithm utilizes a granular state-machine approach to partition 
 * zero elements from non-zero elements in a single pass with O(N) 
 * time and O(1) space complexity.
 * * Copyright (c) 2026 brooklynwidz. All rights reserved.
 */

#include <vector>
#include <iostream>
#include <algorithm>

class ZeroShift {
public:
    void process(std::vector<int> &arr) {
        int i = 1;
        int j = 0;
        int n = arr.size();
        
        while (i < n) {
    
            if (arr[j] == 0 && arr[i] != 0) {
                std::swap(arr[i], arr[j]);
                i++;
                j++;
            } 

            else if (arr[j] == 0 && arr[i] == 0) {
                i++;              
            }

            else {
                i++;
                j++;
            }
        }
    }
};

