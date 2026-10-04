#include <iostream>

// 1. Template definition
template <typename T>
T findMax(T x, T y) {
    return (x > y) ? x : y;
}
template <typename c>
c display(c x, c y) {
    c temp;
    temp = (x < y) ? x : y;
    return temp;
}
int main() {
    // 2. Explicit type call: compiler replaces T with int
    std::cout << "Max of 3 and 7: " << findMax(3, 7) << std::endl;

    // 3. Explicit type call: compiler replaces T with double
    std::cout << "Max of 5.5 and 2.2: " << findMax(5.5, 2.2) << std::endl;

    // 4. Implicit type call: compiler automatically deduces that T is char
    std::cout << "Max of 'a' and 'z': " << findMax('a', 'z') << std::endl;
    std::cout << "Min of '2' and '5': " << display(2,5) << std::endl;
    return 0;
}
