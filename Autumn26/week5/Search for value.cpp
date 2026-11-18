#include <iostream>
#include <vector>

int value(std::vector<double> v, double x){

    for ( int i = 0; i < v.size(); i++){

        if( v[i] == x){

            return i;
        }
    }

    return -1;
}

int main(){

    double x;
    std::vector<double> v;

    x = 7;
    v= {0, 1, 2, 3};
    std::cout << value( v, x) << std::endl;

    x = 3;
    v= {5, 2, 9, 3,  6};
    std::cout << value( v, x) << std::endl;

    x = 0.8;
    v= {0.8, 6, 2, 4};
    std::cout << value( v, x) << std::endl;

    x = -6;
    v= {0, 3, 9, 5, -6, -6};
    std::cout << value( v, x) << std::endl;
}