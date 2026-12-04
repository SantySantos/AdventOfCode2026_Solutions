#include <fstream>
#include <iostream>
#include <vector>
#include <string>

using namespace std;

int day3_puzzle1(vector<vector<char>> grid)
{
    int squaresCount = 0;

    for (int row = 0; row < grid.size()-1; row++)
    {
        for (int col = 0; col < grid[0].size()-1; col++)
        {
            if (grid[row][col] == '#'){

                for (int k = 1 ; row + k < grid.size() && col + k < grid[0].size() ; k++)
                {
                    if (grid[row][col+k] != '#' ) continue;
                    
                    if (grid[row+k][col] != '#') continue;
                        
                    if (grid[row+k][col+k] != '#') continue;
                            
                    squaresCount++;    
                }
            }
        }
    }
    
    return squaresCount;
}

int main(int argc, char* argv[])
{
    ifstream input("input.txt");
    std::string line;

    vector<vector<char>> grid;
    
    if (!input.is_open())
        cout << "Error opening file" << endl;

    
    while (getline(input, line))
    {
        if (line.empty())
            continue;
        
        grid.push_back(vector<char>(line.begin(), line.end()));
    }
    
    long long distance = day3_puzzle1(grid);

    cout << distance << endl;

    return 0;

}
