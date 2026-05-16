#include "sort.h"

#include <iostream>
#include <string>
#include <utility>
#include <vector>

int main()
{
    std::vector<int> ints = { 8, 2, 6, 5, 1, 9, 3 };

    std::cout << "Sorting integers with my::sort (default operator<):" << '\n';
    std::cout << "Before:";
    for (const auto& v : ints) {
        std::cout << ' ' << v;
    }
    std::cout << '\n';

    my::sort(ints.begin(), ints.end());

    std::cout << "After: ";
    for (const auto& v : ints) {
        std::cout << ' ' << v;
    }
    std::cout << '\n';

    std::vector<std::string> words = { "Java", "C++", "Kotlin", "C#", "Scala", "C" };

    std::cout << '\n';
    std::cout << "Sorting strings with my::sort (default operator<):" << '\n';
    std::cout << "Before:";
    for (const auto& w : words) {
        std::cout << ' ' << w;
    }
    std::cout << '\n';

    my::sort(words.begin(), words.end());

    std::cout << "After: ";
    for (const auto& w : words) {
        std::cout << ' ' << w;
    }
    std::cout << '\n';

    std::vector<std::pair<std::string, int>> freqs = {
        { "apple", 2 },
        { "banana", 5 },
        { "cherry", 1 },
        { "date", 3 }
    };

    std::cout << '\n';
    std::cout << "Sorting word frequencies with my::sort (lambda: by count descending):" << '\n';
    std::cout << "Before:";
    for (const auto& p : freqs) {
        std::cout << " { \"" << p.first << "\": " << p.second << " }";
    }
    std::cout << '\n';

    my::sort(freqs.begin(), freqs.end(),
        [](const std::pair<std::string, int>& a, const std::pair<std::string, int>& b) {
            return a.second > b.second;
        });

    std::cout << "After: ";
    for (const auto& p : freqs) {
        std::cout << " { \"" << p.first << "\": " << p.second << " }";
    }
    std::cout << '\n';

    return 0;
}