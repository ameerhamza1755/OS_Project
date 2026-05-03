#include <iostream>
#include "userPass.h"
#include "user1.h"
#include<unistd.h>

using namespace std;

int main()
{
    setenv("OPENCV_LOG_LEVEL", "SILENT", 1);
    string username, password;
    int attempts = 0;
    bool result = false;

    while (attempts < 3 && !result)
    {
        cout << "Enter username: ";
        cin >> username;

        cout << "Enter password: ";
        
        system("stty -echo");
        cin>>password;
        system("stty echo");
        cin.ignore();
        cout<<endl;

        string imagePath = userAuthentication(username, password);

        if (imagePath != "")
        {
            user u(1, username, imagePath);
            u.displayImage();

            result = verifyPoints(clickedPoint_Array, storedPoints_Array, 3);

            if (result)
            {
                cv::destroyAllWindows();
                system("clear");
                cout<<"  Points Matched " <<endl;
                 
                  system("clear");
                system("clear");

                cout << "\n\n";
                cout << "\t\t=====================================\n";
                cout << "\t\t           LOGIN SUCCESSFUL          \n";
                cout << "\t\t=====================================\n\n";

                cout << "\t\t    Welcome to your Account  \n\n";

                cout << "\t\t   Status: AUTHENTICATED ✔          \n";
                cout << "\t\t   Access: GRANTED                  \n\n";

                cout << "\t\t=====================================\n";
                break;
            }
            else
            {
                cout << "POINTS WRONG" << endl;
                cout << "Try again" << endl;
                attempts++;
            }
        }
        else
        {
            cout << "LOGIN FAILED" << endl;
            cout << "Try again" << endl;
            attempts++;
        }

        if (attempts >= 3)
        {
            cout << "ACCOUNT LOCKED " << endl;
            cout<<" Try again "<<endl;
            break;
        }
    }

    return 0;
    
    
    
}
