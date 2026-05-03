#include<iostream>
#include<string>
#include "/opt/homebrew/include/opencv4/opencv2/opencv.hpp"

using namespace std;

class user

{

private:

    int uID;

    string uName;

    string imagePath;

public:

    user(int uID,string uName, string imagePath);

    void displayImage();

};

