#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <cstdlib>

int search_vector(std::string s, const std::vector<std::string>& vin){

    for ( int i = 0; i < vin.size(); i++){

        if ( vin[i] == s){

            return i;
        }
    }

    return -1;

}

void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){

    for ( int i = 0; i < vin1.size(); i++){

        vout.push_back(vin1[i]);

    }

    for ( int i = 0; i < vin2.size(); i++){

        if ( search_vector(vin2[i], vin1 ) == -1){

            vout.push_back(vin2[i]);
        }
    }
}

void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){

    for ( int i = 0; i < vin1.size(); i++){

        if( search_vector( vin1[i], vin2) != -1){

            vout.push_back(vin1[i]);
        }
    }
}

int main(){
    
    std::string a, b;

    std::cout << "File name 1" << std::endl;
    std::cin >> a;

    std::cout << "File name 2" << std::endl;
    std::cin >> b;

    std::ifstream x;
    std::ifstream y;

    std::vector <std::string> v1;
    std::vector <std::string> v2;
    std::vector <std::string> uvector;
    std::vector <std::string> ivector;

    x.open(a);
    y.open(b);

    if(!x.is_open()){ 
        std::cout << "error opening file 1" << std::endl;
        return EXIT_FAILURE;
    }

    if(!y.is_open()){ 
        std::cout << "error opening file 2" << std::endl;
        return EXIT_FAILURE;
    }

    std::string tmp;

    while ( x >> tmp){

        v1.push_back(tmp);
    }

    while ( y >> tmp){

        v2.push_back(tmp);
    }

    x.close();
    y.close();

    union_vector(v1, v2, uvector);
    intersection_vector(v1, v2, ivector);

    std::ofstream u;
    std::ofstream i;

    u.open("union.txt");

    if(!u.is_open()){ 
        std::cout << "error opening file 1." << std::endl;
        return EXIT_FAILURE;
    }

    i.open("intersection.txt");

    if(!i.is_open()){ 
        std::cout << "error opening file 2." << std::endl;
        return EXIT_FAILURE;
    }

    for ( int i = 0;  i < uvector.size(); i ++ ){

        u << uvector[i] << std::endl;
    }

    for ( int j = 0;  j < ivector.size(); j ++ ){

        i << ivector[j] << std::endl;
    }

    u.close();
    i.close();
}