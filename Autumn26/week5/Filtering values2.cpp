#include <iostream>
#include <vector>

void filter_v(const std::vector<double>& vin, double t, std::vector<double>& vout){

    vout.clear();

    for ( int i = 0; i < vin.size(); i++ ){

        if ( vin[i] < t){

            vout.push_back(vin[i]);
        }
    }
}

int main(){

    int t;
    std::vector<double> vin;
    std::vector<double> vout;

    t = 6;
    vin = {3, -1, 7, 8, 2, 5, 6};

    filter_v( vin, t, vout);
    std::cout << "printing" << std::endl;

    for( int i = 0; i < vout.size(); i++){

        std::cout << vout[i] << std::endl;
    }

    t = 3;
    vin = {1, 2, 8, 0.1, 3, 5, 3};

    filter_v( vin, t, vout);
    std::cout << "printing" << std::endl;
    
    for( int i = 0; i < vout.size(); i++){

        std::cout << vout[i] << std::endl;
    }
}