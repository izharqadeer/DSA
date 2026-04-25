#pragma once

#include <algorithm>
#include <vector>

template <typename T>
T chmax(T& a, const T& b) {
    if (a < b) a = b;
    return a;
}

template <typename T>
T chmin(T& a, const T& b) {
    if (a > b) a = b;
    return a;
}
