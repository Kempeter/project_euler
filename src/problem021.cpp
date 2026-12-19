#include <iostream>
#include <unordered_map>
#include <set>
#include <cmath>

#include "Timer.h"

int sum_of_divisors(int num) {
    int max_divisor = std::sqrt(num);
    int sum = 1;

    for (int i = 2; i <= max_divisor; ++i) {
        if (num % i == 0) {
            sum += i;
            sum += num / i;
        }
    }

    return sum;
}

int problem21() {
    Timer timer;

    int sum = 0;
    for (int i = 10000; i > 0; --i) {
        int div_sum_1 = sum_of_divisors(i);
        
        if (div_sum_1 >= i) continue;;

        int div_sum_2 = sum_of_divisors(div_sum_1);

        if (div_sum_2 == i) {
            sum += i + div_sum_1;
        }
    }

    return sum;
}

int main() {
    int sum = problem21();
    std::cout << "Sum: " << sum << "\n";
}