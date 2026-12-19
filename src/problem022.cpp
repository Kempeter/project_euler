#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include <unordered_map>

#include "Timer.h"

uint64_t problem22() {
    Timer timer;

    std::string text;
    std::ifstream file("data_files/problem022.txt");

    std::string line;
    while (std::getline(file, line)) {
        text += line;
    }

    for (size_t i = 0; i < text.size(); i++) {
        if (text[i] == '"') {
            text = text.replace(i, 1, "");
        }
    }

    int commaCount = 0;
    for (size_t i = 0; i < text.size(); i++) {
        if (text[i] == ',') {
            commaCount++;
        }
    }

    std::vector<std::string> names;
    names.reserve(commaCount + 10);

    int lastComma = 0;
    for (size_t i = 0; i < text.size(); i++) {
        if (text[i] == ',') {
            names.emplace_back(text.substr(lastComma, i - lastComma));
            lastComma = i + 1;
        }
    }
    names.emplace_back(text.substr(lastComma, text.size() - lastComma));

    std::string abc = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    std::unordered_map<char, int> abcValues;

    for (size_t i = 0; i < abc.size(); i++) {
        abcValues[abc[i]] = i + 1;
    }

    std::sort(names.begin(), names.end());

    uint64_t sum = 0;
    for (size_t i = 0; i < names.size(); i++) {
        int nameSum = 0;
        for (const auto& j : names[i]) {
            nameSum += abcValues[j];
        }

        nameSum = nameSum * (i + 1);
        sum += nameSum;
    }

    return sum;
}

int main() {
    uint64_t sum = problem22();
    std::cout << "Sum: " << sum << "\n";
}
