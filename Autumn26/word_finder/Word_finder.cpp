#include <iostream>
#include <vector>
#include <string>

void column( const std::vector<std::string>& in, std::vector<char>& out, int col ){

    std::string tmp;

    for( int i = 0; i < in.size(); i++ ){

        tmp = in[i];
        out.push_back( tmp[col]);

    }
    
}

void find_words(const std::vector<std::string>& grid, const std::vector<std::string>& words,std::vector<std::string>& solution,std::vector<std::string>& not_found){
    
    for( int i = 0; i < words.size(); i ++){

        std::string w = words[i];

        for( int j = 0; j < grid.size(); j++){

            std::string a = "";
            std::string g = grid[j];
            int n = 0;
            for( int k = 0; k < words[0].size(); k++){

                if( w[k - n] == g[k]){

                    a = a + g[k];
                }

                else{

                    a = "";
                    n = k + 1;
                }

                if( a == w){

                    solution.push_back(a);
                    a = "";
                }

            }

        }

        for( int j = 0; j < grid[0].size(); j++){

            std::vector<char> col;

            column( grid, col, j);

            std::string b = "";
            int m = 0;

            for(int k = 0; k < col.size(); k++){

                if( col[k] == w[k - m]){

                    b = b + col[k];
                }

                else{

                    b = "";
                    m = k+1;
                }

                if( b == w){

                    solution.push_back(b);
                    b = "";
                }
            }
        }
    }

    for( int i = 0; i < words.size(); i++){
        bool x = false;

        for( int j = 0; j < solution.size(); j++){

            if( words[i] == solution[j] ){

                x = true;
            }
        }

        if ( !x){

            not_found.push_back(words[i]);
        }
        
    }
}

int main(){

    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found); 

    std::cout << "Solutions: ";
    for( int i = 0; i < solution.size(); i++){

        std::cout << solution[i] << "\t";
    }

    std::cout << std::endl << "Words not found: ";
    for( int i = 0; i < not_found.size(); i++){

        std::cout << not_found[i] << "\t";
    }

}