
#include <iostream>
#include <string>
#include <vector>

using namespace std;

#include "readinput.h"

void part1(vector<string> inputs) {

  std::string element;
  int dial_is_pointing_to = 50;
  char direction;
  int rotation;
  int password = 0;

  for (string el : inputs) {

    direction = char(el[0]);
    rotation = std::stoi(el.substr(1));

    if (direction == 'L') {
      rotation = rotation * (-1);
    }

    rotation = rotation % 100;

    std::cout << "pointing to: " << dial_is_pointing_to
              << ", direction: " << direction << ", rotation: " << rotation
              << std::endl;

    dial_is_pointing_to = dial_is_pointing_to + rotation;

    if (dial_is_pointing_to < 0) {
      dial_is_pointing_to = 100 + dial_is_pointing_to;
    } else if (dial_is_pointing_to == 100) {
      dial_is_pointing_to = 0;
    }

    if (dial_is_pointing_to == 0) {
      password += 1;
    }
  }

  std::cout << "the password is: " << password << std::endl;
}

int main() {
  std::vector<string> inputs = read_input("input-test.txt");

  part1(inputs);

  return 0;
}
