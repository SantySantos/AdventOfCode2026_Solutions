#include <algorithm>
#include <fstream>
#include <iostream>
#include <map>
#include <string>
#include <vector>
#include <unordered_map>

using namespace std;
long long Day1_Part1(const vector<int>& IDs)
{
    
    map<int, int> count;

    multimap<int, int> flip;

    long long multiplication = 1;
    
    for (int i : IDs)
    {
        count[i]++;
    }
    
    for (const auto& [ID, amount]  : count)
    {
        flip.insert(pair<int, int>(amount, ID));
    }
    
    while (flip.size() > 3)
    {
        flip.erase(flip.begin());
    }
    
    for (const auto& [ID, amount]  : flip)
    {
        cout << ID << ": " << amount << endl;
        
        multiplication = multiplication *amount;
        //cout << multiplication << endl;
    }
    
    return multiplication;
}
long long Day1_Part2(const vector<int>& IDs)
{
    map<int, int> count;

    multimap<int, int> flip;

    long long multiplication = 1;
    
    for (int i : IDs)
    {
        count[i]++;
    }
    
    for (const auto& [ID, amount]  : count)
    {
        flip.insert(pair<int, int>(amount, ID));
    }
    
    for (int i = flip.size()-1; i > 2; i--)
    {
        auto it = next(flip.begin(), i);
        
        flip.erase(it);
    }
    
    for (const auto& [ID, amount]  : flip)
    {
        cout << ID << ": " << amount << endl;
        
        multiplication = multiplication *amount;
        //cout << multiplication << endl;
    }
    
    return multiplication;
}

int main(int argc, char* argv[])
{
    ifstream input("day1_input.txt");
    std::string line;
    vector<int> IDS;
    
    if (!input.is_open())
        cout << "Error opening file" << endl;
    
    while (getline(input, line))
    {
        IDS.push_back(atoi(line.c_str()));
    }

    long long result = Day1_Part2(IDS);

    cout << result << endl;
    
    return 0;
}
