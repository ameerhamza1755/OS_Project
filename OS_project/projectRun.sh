#!/bin/bash

g++ main.cpp user1.cpp userPass.cpp -o project \
-I/opt/homebrew/include/opencv4 \
-L/opt/homebrew/lib \
-lopencv_core -lopencv_highgui -lopencv_imgcodecs

./project
