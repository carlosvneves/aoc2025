#include <fstream>
#include <iostream>
#include <string>
#include <vector>

inline std::vector<std::string> read_input(std::string fname) {

  std::ifstream inputFile(fname);
  std::vector<std::string> input = {};
  std::string line;

  if (!inputFile.is_open()) {
    std::cerr << "Error opening the file!" << std::endl;
    input.push_back("ERRO!");
    return input;
  }

  // Read the file
  while (inputFile >> line) {

    input.push_back(line);
  }

  // Close the file
  inputFile.close();

  return input;
}