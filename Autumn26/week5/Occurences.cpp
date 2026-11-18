#include <iostream>
#include <vector>

int main(){

    std::vector<int> v;

    int n, temp, s, counter = 0;
    std::cout << "Enter number" << std::endl;
    std::cin >> n;

    for ( int i = 0; i < n; i++){

        std::cout << "Enter a number" << std::endl;
        std::cin >> temp;

        v.push_back(temp);

    }

    std::cout << "Enter s" << std::endl;
    std::cin >> s;

    std::vector<int> a;

    for ( int i = 0; i < v.size(); i++){

        if ( v[i] == s){

            counter ++;
            a.push_back(i);
        }

    }

    std::cout << counter << " instances" << std::endl << std::endl;
    std::cout << "At indicies:" << std::endl;

    for (int i = 0; i < a.size(); i++){

        std::cout << a[i] << "   ";
    }

}