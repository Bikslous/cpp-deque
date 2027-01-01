#pragma once

#include <deque>
#include <cstddef>

template<class T, class Comp>
std::deque<T> Merge(const std::deque<T>& half1, const std::deque<T>& half2, const Comp& comparator) {
    // Реализуйте слияние, используя компаратор.
    std::deque<T> result;
    auto it1 = half1.begin();
    auto it2 = half2.begin();
    while (it1 != half1.end() && it2 != half2.end() ) {
        if (comparator(*it2,*it1)) {
            result.push_back(*it2);
            ++it2;
        } else {
            result.push_back(*it1);
            ++it1;
        }
    }
        while (it1 != half1.end()) {
            result.push_back(*it1);
            ++it1;
        }
        while (it2 != half2.end()) {
            result.push_back(*it2);
            ++it2;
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
