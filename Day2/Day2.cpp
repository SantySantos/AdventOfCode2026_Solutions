#include <iostream>
#include <fstream>
#include <sstream>

using namespace std;


long long Day2(string waypoints)
{
    long long distanceTravelled = 0;

    string path = "roygbv";
    string basicpath = "roygbv";

    long long counter = 0;

    bool IsRobotInRightPosition = true;
    char currentRobotPosition = 'r';

    
    
    for (char w : waypoints)
    {
        cout <<path << endl;
       
        for (char p : path)
        {
            if (p == currentRobotPosition && !IsRobotInRightPosition)
            {
                IsRobotInRightPosition = true;
                counter++;
                
                continue;
            }
            if (IsRobotInRightPosition)
            {
                if (w == p)
                {
                    distanceTravelled+= counter;
                    counter = 0;
                    IsRobotInRightPosition = false;
                    currentRobotPosition = w;
                    path+=basicpath;
                    break;
                }
            
                else counter++;
            }
        }
    }
        
    return distanceTravelled;
}

int main(int argc, char* argv[])
{
    
    ifstream input("input.txt");
    std::string line;

    string waypoints;
    if (!input.is_open())
        cout << "Error opening file" << endl;

    
    while (getline(input, line))
    {
        waypoints = line;
    }
    
    long long distance = Day2(waypoints);

    cout << distance << endl;
    
    return 0;
}
