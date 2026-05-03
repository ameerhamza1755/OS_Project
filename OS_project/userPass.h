#include<string>

#include "/opt/homebrew/include/opencv4/opencv2/opencv.hpp"

using namespace std;

extern cv::Point storedPoints_Array[3];

extern cv::Point clickedPoint_Array[3];

extern int clickedPoint;

void mouseClickCapture(int event, int x, int y, int flags , void* userData);

bool verifyPoints(cv::Point clickedPoints_Array[],cv::Point storedPoints_Array[],int totalPoints);

string userAuthentication (string username, string password );
