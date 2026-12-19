#include <iostream>
#include <bitset>
#include <vector>

#include "Timer.h"

template<size_t N>
std::vector<int> bitsetToDigits(const std::bitset<N>& bits) {
    std::vector<int> digits;
    std::bitset<N> temp = bits;

    while (temp.any()) {
        int remainder = 0;
        std::bitset<N> quotient;

        for (int i = N - 1; i >= 0; --i) {
            remainder = remainder * 2 + temp[i];
            if (remainder >= 10) {
                quotient[i] = 1;
                remainder -= 10;
            }
        }

        digits.push_back(remainder);
        temp = quotient;
    }

    if (digits.empty()) digits.push_back(0); // if input was 0

    reverse(digits.begin(), digits.end()); // correct order
    return digits;
}

std::bitset<528> multiply(const std::bitset<528>& x, const std::bitset<528>& y) {
    std::bitset<528> sum;

    for (size_t i = 0; i < y.size(); ++i) {
        if (y[i]) {
            std::bitset<528> shifted;
            for (size_t j = 0; j < x.size(); ++j) {
                shifted[i + j] = x[j];
            }
            int carry = 0;
            for (size_t k = 1; k < sum.size(); k++) {
                int a = sum[k];
                int b = shifted[k];
                sum[k] = (a ^ b) ^ carry;
                carry = ((a & b) | (b & carry)) | (carry & a);
            }
        }
    }

    return sum;
}

int problem20() {
    Timer timer;

    int num = 100;
    std::bitset<528> bitsetsSum(num);
    
    for (int i = num - 1; i > 0; --i) {
        bitsetsSum = multiply(bitsetsSum, std::bitset<528>(i));
    }
    
    std::vector<int> sum = bitsetToDigits(bitsetsSum);

    int digitSum = 0;
    for (const auto& i : sum) {
        digitSum += i;
    }

    return digitSum;
}

int main() {
    int digitSum = problem20();
    std::cout << "Sum: " << digitSum << "\n";
}