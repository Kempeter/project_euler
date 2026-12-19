#include <iostream>
#include <vector>

#include "Timer.h"

void problem23() {
    Timer timer;
    
    const int LIMIT = 28123;

    std::vector<int> spd(LIMIT + 1, 1);
    spd[0] = 0; spd[1] = 0;
    for (int d = 2; d * 2 <= LIMIT; ++d) {
        for (int m = d * 2; m <= LIMIT; m += d) {
            spd[m] += d;
        }
    }


    std::vector<int> abundants;
    abundants.reserve(1000);
    for (int i = 12; i <= LIMIT; ++i) {
        if (spd[i] > i) {
            abundants.emplace_back(i);
        }
    }
    std::cout << "Abundants count: " << abundants.size() << "\n";

    std::vector<bool> isSum(LIMIT + 1, false);
    for (size_t i = 0; i < abundants.size(); ++i) {
        for (size_t j = i; j < abundants.size(); ++j) {
            int temp = abundants[i] + abundants[j];
            if (temp > LIMIT) {
                break;
            }

            isSum[temp] = true;
        }
    }

    int sum = 0;
    for (int i = 1; i <= LIMIT; ++i) {
        if (!isSum[i]) {
            sum += i;
        }
    }

    std::cout << "Sum: " << sum << "\n";

}