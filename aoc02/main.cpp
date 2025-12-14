#include <iostream>
#include <vector>
#include <string>
#include <cmath>

/*
Input is a list of IDs
- first ID and last ID separated by a dash (-)
- invalid IDs by looking for any ID which is made only of
some sequence of digits repeated twice. So, 55 (5 twice), 6464 (64 twice),
and 123123 (123 twice) would all be invalid IDs.
- 0101 isn't an ID at all. (101 is a valid ID that you would ignore.

** find all of the invalid IDs that appear in the given ranges **

*/
using namespace std;

import utils;

long long check_invalid_ids(std::vector<std::string> range) {

    long long low = std::stoll(range[0]);
    long long up = std::stoll(range[1]);

    long long sum = 0;

    for (long long i = low; i <= up; i++) {
        if (i == 0) continue;
        const int num_digits = floor(log10(i)) + 1;
        if (num_digits > 0 && num_digits % 2 == 0) {
            const int half_digits = num_digits / 2;
            const long long divisor = pow(10, half_digits);
            const long long first_half = i / divisor;
            const long long second_half = i % divisor;

            if (first_half == second_half) {
                sum += i;
            }
        }
    }

    return sum;
}

void partOne(std::vector<std::string> input_split) {
    long long sum = 0;
    for (auto i : input_split) {
        std::cout << "Processing range: " << i << std::endl;
        const long long sum_invalid = check_invalid_ids(split(i, '-'));
        sum += sum_invalid;
    }

    std::cout << "Adding up all the invalid IDs is: " << sum << std::endl;
}


int main() {
    std::vector<std::string> input = read_input("input.txt");
    std::vector<std::string> input_split = split(input[0], ',');

    partOne(input_split);


    return 0;
}

// only for n_digits % 2 == 0