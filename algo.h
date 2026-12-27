#pragma once

#include <deque>
#include <cstddef>

template<class T, class Comp>
std::deque<T> Merge(const std::deque<T>& half1, const std::deque<T>& half2, const Comp& comparator) {
    // Реализуйте слияние, используя компаратор.
    std::deque<T> result;
    std::size_t i {};
    std::size_t j {};
    while (i < half1.size() && j < half2.size() ) {
        if (comparator(half2[j],half1[i])) {
            result.push_back(half2[j]);
            ++j;
        } else {
            result.push_back(half1[i]);
            ++i;
        }
    }
        while (i < half1.size()) {
            result.push_back(half1[i]);
            ++i;
        }
        while (j < half2.size()) {
            result.push_back(half2[j]);
            ++j;
        }
    return result;
}

template<class T, class Comp>
std::deque<T> MergeSort(const std::deque<T>& src, const Comp& comparator) {
    // Реализуйте рекурсивную функцию MergeSort
    // на основе задачи из урока о рекурсии.
    if (src.size() <= 1) {
        return src;
    }

    const std::size_t mid = src.size() / 2;
    
    std::deque<T> left (src.begin(),src.begin() + mid);
    std::deque<T> right (src.begin() + mid, src.end());

    const auto left_sorted = MergeSort(left, comparator);
    const auto right_sorted = MergeSort(right, comparator);

    return Merge (left_sorted, right_sorted, comparator);
}
