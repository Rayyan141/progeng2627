#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>

int main(){

    std::string in_name;
    std::string out_name;

    std::cout << "Enter name" << std::endl;
    std::cin >> in_name;

    std::cout << "Enter name" << std::endl;
    std::cin >> out_name;

    std::ifstream infile; 
    infile.open(in_name);

    std::vector<std::string> v;

    if(!infile.is_open()){ 
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    std::string tmp;

    while(infile >> tmp){
        v.push_back(tmp); 
        // instead of printing the values
        // as in the example above
        // first we store them in a vector
    }

    infile.close(); 

    std::ofstream outfile;
    outfile.open(out_name);

    if (!outfile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    for ( int i = 0; i < v.size(); i++){

        outfile << v[v.size() - i-1] << std::endl;
        
    }

    outfile.close();
    
}