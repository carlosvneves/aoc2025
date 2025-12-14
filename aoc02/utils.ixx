module;
// in c++ 20 includes must be here

#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>


export module utils;



export std::vector<std::string> read_input(std::string fname) {

    std::ifstream inputFile(fname);
    std::vector<std::string> input = {};
    std::string line;

    if (!inputFile.is_open()) {
    std::cerr << "Error opening the file!" << std::endl;
    input.emplace_back("ERRO!");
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

export std::vector<std::string> split(const std::string &s, char delimiter) {
    std::vector<std::string> tokens;
    std::string token;
    std::istringstream tokenStream(s);

    while (std::getline(tokenStream, token, delimiter)) {
        tokens.push_back(token);
    }
    return tokens;
}
