#include<iostream>
#include<string>
#include "/opt/homebrew/include/opencv4/opencv2/opencv.hpp"
#include<fstream>
#include<sstream>
#include<cmath>
#include "userPass.h"


using namespace std;

cv::Point storedPoints_Array[3];
cv::Point clickedPoint_Array[3];
int clickedPoint = 0;

// mouse call back function to capture the mouse clicked points
void mouseClickCapture(int event, int x, int y, int flags , void* userData)
{
    if (event == cv::EVENT_LBUTTONDOWN && clickedPoint < 3 )
    {
        clickedPoint_Array[clickedPoint] = cv::Point(x,y);

        clickedPoint++;
    }
}

// captured points verifiy krna ka lia ha yeh function
bool verifyPoints(cv::Point clickedPoints_Array[], cv::Point storedPoints_Array[], int totalPoints)
{
    int tolerance = 30; // 30 pixels tak allow

    for (int i = 0; i < totalPoints; i++)
    {
        int dx = abs(clickedPoints_Array[i].x - storedPoints_Array[i].x);
        int dy = abs(clickedPoints_Array[i].y - storedPoints_Array[i].y);

        if (dx > tolerance || dy > tolerance)
        {
            return false;
        }
    }

    return true;
}

string userAuthentication (string username, string password )
{
    ifstream file("/Users/ameerhamza/Documents/Xcode data/sem 4/OS_project/OS_project/data.txt"); // file load hoi ha
    
    if (!file.is_open())
    {
        cout<<" File is not opening "<<endl;
        return "";
    }

    string line;
    
    while (getline(file,line))
    {
        stringstream ss(line);

        string storedUser, storedPass, imagePath, points;
        
        getline(ss, storedUser, '|');
        getline(ss, storedPass, '|');
        getline(ss, imagePath, '|');
        getline(ss, points);
        
        if (username == storedUser && password == storedPass)
        {
            stringstream pointStream(points);
            string pair;

            int index = 0;

            while (pointStream >> pair && index < 3)
            {
                size_t commaPos = pair.find(',');

                int x = stoi(pair.substr(0, commaPos));
                int y = stoi(pair.substr(commaPos + 1));

                storedPoints_Array[index] = cv::Point(x, y);
                index++;
            }

            return imagePath;
        }
    }

    return "";
}
