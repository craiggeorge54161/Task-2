#include "Searching.h"
#include <iostream>
#include <vector>

int main() {

    std::vector<int> a ({ 2,4,7,9,12,15,15,15,15,15,29,70,80,80 });

    int result1 = binarySearch(a, 15);          // returns any occurrence
    int result2 = binarySearchFirst(a, 15);     // returns FIRST occurrence

    std::cout << "Binary search result: " << result1 << std::endl;
    std::cout << "Binary search FIRST result: " << result2 << std::endl;

    return 0;
}
