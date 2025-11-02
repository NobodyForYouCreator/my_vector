#include "myvector.hpp"
#include <iostream>
#include <vector>
#include <algorithm>

size_t test_def() {
    MyVector<int> vec;
    std::vector<int> norm_vec;
    if (vec.size() != norm_vec.size() || vec.empty() != norm_vec.empty() || vec.begin() != vec.end()) {
        std::cout << "test_def fail" << '\n';
        return 0;
    } else {
        return 1;
    }
}

size_t test_fill() {
    MyVector<int> vec(5, 10);
    std::vector<int> norm_vec(5, 10);
    bool f;
    for (size_t i = 0; i < vec.size(); ++i) {
        f = (vec[i] == norm_vec[i]);
        if (!f) {
            std::cout << "test_fill fail" << '\n';
            return 0;
        }
    }
    return 1;
}

size_t test_iter() {
    MyVector<int> vec(5, 2);
    std::vector<int> norm_vec(5, 2);
    long long sum1 = 0, sum2 = 0;
    for (auto* it = vec.begin(); it != vec.end(); ++it) sum1 += *it;
    for (auto it = norm_vec.begin(); it != norm_vec.end(); ++it) sum2 += *it;
    if (sum1 != sum2) {
        std::cout << "test_iter fail" << '\n';
        return 0;
    } else {
        return 1;
    }
}

size_t test_size() {
    MyVector<int> vec(5);
    std::vector<int> norm_vec(5);
    if (vec.size() != norm_vec.size()) {
        std::cout << "test_size fail" << '\n';
        return 0;
    } else {
        return 1;
    }
}

size_t test_push_pop() {
    bool f;
    MyVector<int> vec; 
    std::vector<int> norm_vec;
    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30);
    norm_vec.push_back(10);
    norm_vec.push_back(20);
    norm_vec.push_back(30);

    for (size_t i = 0; i < vec.size(); ++i) {
        f = (vec[i] == norm_vec[i]);
        if (!f) {
            std::cout << "test_def fail" << '\n';
            return 0;
        }
    }

    for (size_t i = 0; i < 2; ++i) {
        vec.pop_back();
        norm_vec.pop_back();
    }

    for (size_t i = 0; i < vec.size(); ++i) {
        f = (vec[i] == norm_vec[i]);
        if (!f) {
            std::cout << "test_def fail" << '\n';
            return 0;
        }
    }

    return 1;
}

size_t test_swap() {
    MyVector<int> vec1(3, 1);
    MyVector<int> vec2(2, 2);
    vec1.swap(vec2);
    if (vec1.size() != 2 || vec2.size() != 3 || vec1[0] != 2 || vec1[1] != 2 || vec2[0] != 1 || vec2[1] != 1 || vec2[2] != 1) {
        std::cout << "test_swap fail" << '\n';
        return 0;
    } else {
        return 1;
    }
}

size_t test_clear() {
    MyVector<int> vec(5, 3);
    vec.clear();
    if (vec.size() != 0 || !vec.empty()) {
        std::cout << "test_clear fail" << '\n';
        return 0;
    } else {
        return 1;
    }
}

size_t test_reverse() {
    MyVector<int> vec;
    for (int i = 0; i < 10; ++i) {
        vec.push_back(i);
    }
    std::reverse(vec.begin(), vec.end());
    for (int i = 0; i < 10; ++i) {
        if (vec[i] != 9 - i) {
            std::cout << "test_reverse fail" << '\n';
            return 0;
        }
    }
    return 1;
}

size_t test_assignment() {
    MyVector<int> vec1(3, 5);
    MyVector<int> vec2;
    vec2 = vec1;
    if (vec2.size() != 3 || vec2[0] != 5 || vec2[1] != 5 || vec2[2] != 5) {
        std::cout << "test_assignment fail" << '\n';
        return 0;
    } else {
        return 1;
    }
}

int main() {
    size_t s = 0;
    s += test_push_pop();
    s += test_size();
    s += test_def();
    s += test_fill();
    s += test_iter();
    s += test_swap();
    s += test_clear();
    s += test_reverse();
    s += test_assignment();
    std::cout << s << "/9 tests passed." << '\n';

    return 0;
}