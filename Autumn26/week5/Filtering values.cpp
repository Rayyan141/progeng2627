#include <iostream>
#include <vector>

int main(){

    std::vector<int> v;

    int n;

    std::cout << "Enter 1st number" << std::endl;
    std::cin >> n;

    int temp;

    for ( int i = 0; i < n; i++){

        std::cout << "Enter number" << std::endl;
        std::cin >> temp;

        v.push_back(temp);

    }

    int max;

    std::cout << "Enter max" << std::endl;
    std::cin >> max;

    for ( int i = 0; i < v.size(); i++){

        if ( v[i] < max ){

            std::cout << v[i] << std::endl;

        }

    }

}