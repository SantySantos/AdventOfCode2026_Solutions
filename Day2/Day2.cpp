#include <iostream>
#include <fstream>
#include <sstream>
#include <list>
#include <math.h>

using namespace std;


long long Day2_Part1(string waypoints)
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


long long Day2_Part2(string waypoints)
{
    long long distanceTravelled = 0;
    
    string basicpath = "roygbv";

    int counter = 6;
    
    char currentRobotPosition = 'r';
    char target = 'r';

    while (!waypoints.empty())
    {
            size_t location = waypoints.find(target);
        
            if (location == string::npos)
            {
                counter--;
                int nextTarget = basicpath.find(currentRobotPosition);
                target = basicpath[(nextTarget + counter) % basicpath.size()];
            }
            else
            {
                distanceTravelled+= counter;
                counter = 6;
                waypoints.erase(location, 1);
                currentRobotPosition = target;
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
    
    long long distance = Day2_Part2(waypoints);

    cout << distance << endl;
    
    return 0;
}
