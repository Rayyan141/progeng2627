#include <iostream>
#include <fstream>
#include <cstdlib>
#include <string>

int main(int argc, char* argv[]){

    std::ifstream a;
    a.open(argv[1]);

    if (!a.is_open()){

        std::cout << "Error opening file";
        return EXIT_FAILURE;
    }

    std::string tmp;

    while ( a >> tmp){

        std::cout << tmp << std::endl;
    }

}