#include <iostream>
#include <vector>

void append_vectors(const std::vector<int>& vin1, const std::vector<int>& vin2, std::vector<int>& vout){

    vout.clear();

    for ( int i = 0; i < vin1.size(); i++){

        vout.push_back(vin1[i]);
    }

    for ( int i = 0; i < vin2.size(); i++){

        vout.push_back(vin2[i]);
    }
}

int main(){

    std::vector<int> vin1;
    std::vector<int> vin2;
    std::vector<int> vout;

    vin1 = {0, 1, 2, 3};
    vin2 = {4, 5, 6, 7};

    append_vectors(vin1, vin2, vout);

    std::cout << "printing" << std::endl;

    for (int i = 0; i < vout.size(); i++){

        std::cout << vout[i] << std::endl;
    }

    vin1 = {7, 3, 2, 1};
    vin2 = {2, 5, 5, 9};

    append_vectors(vin1, vin2, vout);

    std::cout << "printing" << std::endl;
    
    for (int i = 0; i < vout.size(); i++){

        std::cout << vout[i];
    }
}