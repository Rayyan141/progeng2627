#include <iostream>
#include <vector>

int min_vector_element(const std::vector<double>& vin ){

    int x, min = vin[0];

    if (vin.size() == 0){

        return -1;

    }

    for ( int i = 0; i < vin.size(); i++){
    
        if (vin[i] < min){

            min = vin[i];
            x = i;
        }
    }

    return x;
}

int main(){

    std::vector<double> v;

    v = {0, 1, 2, 3, 4};
    std::cout << min_vector_element(v) << std::endl;
    
    v = {3, 5, 9, 1 };
    std::cout << min_vector_element(v) << std::endl;

    v = {0, 5, -6, 30, 2, 0.5};
    std::cout << min_vector_element(v) << std::endl;

    v = {5, 7, 0.3, 2, 9};
    std::cout << min_vector_element(v) << std::endl;

}