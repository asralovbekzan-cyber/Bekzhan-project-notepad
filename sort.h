#ifndef SORT_H
#define SORT_H

#include <algorithm>
#include <functional>

namespace my {

template <typename Iterator, typename Comparator>
void sort(Iterator begin, Iterator end, Comparator comp)
{
    for (auto i = begin; i != end; ++i) {
        auto min_it = i;
        for (auto j = std::next(i); j != end; ++j) {
            if (comp(*j, *min_it)) {
                min_it = j;
            }
        }
        if (min_it != i) {
            std::iter_swap(i, min_it);
        }
    }
}

template <typename Iterator>
void sort(Iterator begin, Iterator end)
{
    my::sort(begin, end, std::less<typename std::iterator_traits<Iterator>::value_type> {});
}

}

#endif // SORT_H