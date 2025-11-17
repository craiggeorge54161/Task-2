#include <array>
#include <vector>

// ---------- LINEAR SEARCH (ARRAY) ----------
template <typename T, unsigned long N>
int linearSearch(std::array<T, N> arr, T target) {
    for (int i = 0; i < N; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}

template <typename T, unsigned long N>
int linearSearch(std::array<T, N> arr, T target, int k) {
    int count = 0;
    for (int i = 0; i < N; i++) {
        if (arr[i] == target) {
            count++;
            if (count == k) {
                return i;
            }
        }
    }
    if (count == 0) return -1;
    else return -2;
}

// ---------- LINEAR SEARCH (VECTOR) ----------
template <typename T>
int linearSearch(std::vector<T> v, T target) {
    for (int i = 0; i < v.size(); i++) {
        if (v[i] == target) {
            return i;
        }
    }
    return -1;
}

template <typename T>
int linearSearch(std::vector<T> v, T target, int k) {
    int count = 0;
    for (int i = 0; i < v.size(); i++) {
        if (v[i] == target) {
            count++;
            if (count == k) {
                return i;
            }
        }
    }
    if (count == 0) return -1;
    else return -2;
}

// ---------- BINARY SEARCH (ARRAY) ----------
template <typename T, unsigned long N>
int binarySearch(std::array<T, N> arr, T target) {
    int left = 0, right = N - 1;
    while (left <= right) {
        int middle = left + (right - left) / 2;
        if (arr[middle] == target) {
            return middle;
        }
        else if (target < arr[middle]) {
            right = middle - 1;
        }
        else {
            left = middle + 1;
        }
    }
    return -1;
}

// ---------- BINARY SEARCH (VECTOR) ----------
template <typename T>
int binarySearch(std::vector<T> arr, T target) {
    int left = 0, right = arr.size() - 1;
    while (left <= right) {
        int middle = left + (right - left) / 2;
        if (arr[middle] == target) {
            return middle;
        }
        else if (target < arr[middle]) {
            right = middle - 1;
        }
        else {
            left = middle + 1;
        }
    }
    return -1;
}

// ---------- BINARY SEARCH FIRST OCCURRENCE (ARRAY) ----------
template <typename T, unsigned long N>
int binarySearchFirst(std::array<T, N> arr, T target) {
    int left = 0, right = N - 1;
    int result = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            result = mid;       // store position
            right = mid - 1;    // continue searching left side
        }
        else if (target < arr[mid]) {
            right = mid - 1;
        }
        else {
            left = mid + 1;
        }
    }
    return result;
}

// ---------- BINARY SEARCH FIRST OCCURRENCE (VECTOR) ----------
template <typename T>
int binarySearchFirst(std::vector<T> arr, T target) {
    int left = 0, right = arr.size() - 1;
    int result = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            result = mid;       // store index
            right = mid - 1;    // keep searching left part
        }
        else if (target < arr[mid]) {
            right = mid - 1;
        }
        else {
            left = mid + 1;
        }
    }
    return result;
}
