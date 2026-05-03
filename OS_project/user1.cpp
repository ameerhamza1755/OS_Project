#include<iostream>
#include"user1.h"
#include"userPass.h"
#include "/opt/homebrew/include/opencv4/opencv2/opencv.hpp"
using namespace std;
user::user(int uID,string uName, string imagePath)
{
    this->uID = uID;
    this->uName = uName;
    this->imagePath = imagePath;
}
void user::displayImage()
{
    cv::Mat img = cv::imread(imagePath);
    
    if (img.empty())
    {
        cout<<" image not found "<<endl;
        return;
    }
    cv::namedWindow("here is image",cv::WINDOW_AUTOSIZE);
    
    
    cv::setMouseCallback("here is image",mouseClickCapture);
    // setMousecallback function cv ka buildin ha jo ka user ki es pic opened window ko sense kry ga ur mouseCallBack ka function ko call kry ga.
    cout<<" click at your points" <<endl;
    
    clickedPoint = 0;
    
    while (clickedPoint<3)
    {
        cv::imshow("here is image",img);
        cv::waitKey(1);
    }
    cv::destroyWindow("here is image");
    
    bool result = verifyPoints(clickedPoint_Array, storedPoints_Array, 3);
        
        if (result)
        {
            cout<<"\t LOGIN SUCCESSFULL. "<<endl;
        }
        
        else
        {
            cout<<" login Failed "<<endl;
        }
    
}
