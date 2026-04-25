#pragma once

#include <iostream>
#include <vector>

template <typename T>
std::vector<T> read_vector(size_t n) {
    std::vector<T> v(n);
    for (size_t i = 0; i < n; ++i) std::cin >> v[i];
    return v;
}
