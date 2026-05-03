# OS_Project
# 🔐 Image-Based Graphical Password Authentication System

## 📌 Overview
This project is a secure authentication system developed in C++ using OpenCV.  
It combines traditional username & password login with a graphical password system, where users must click specific points on an image to gain access.

---

## 🚀 Features
- 🔑 Username & Password Authentication  
- 🖼️ Image-Based Click Point Verification  
- 🎯 Tolerance-Based Point Matching  
- 🔒 3 Attempts Lock System  
- 💻 Clean Terminal Interface  
- ⚡ Fast & Lightweight Execution  

---

## 🛠️ Technologies Used
- C++
- OpenCV
- File Handling (fstream)
- MacOS Terminal / Xcode

---

## 🧠 How It Works
1. User enters username and password  
2. System verifies credentials from data.txt  
3. If valid, an image is displayed  
4. User clicks predefined points on the image  
5. System compares clicked points with stored points  
6. Access is granted or denied  

---

## 📂 Project Structure
OS_project/ │── main.cpp │── user1.cpp │── user1.h │── userPass.cpp │── userPass.h │── data.txt │── images/

---

## ▶️ How to Run
bash g++ main.cpp user1.cpp userPass.cpp -o project \ -I/opt/homebrew/include/opencv4 \ -L/opt/homebrew/lib \ -lopencv_core -lopencv_highgui -lopencv_imgcodecs  ./project 

---

## 🎯 Key Concepts
- Graphical Password Authentication  
- Computer Vision (OpenCV)  
- Mouse Event Handling  
- File-Based Authentication System  

---

## ⚠️ Challenges Faced
- OpenCV setup on MacOS  
- Handling mouse click coordinates  
- Managing file paths and compilation  
- Improving UI/UX in terminal  

---

## 🔮 Future Improvements
- GUI Interface (Qt Framework)  
- Database Integration  
- Password Encryption  
- Biometric Authentication  

---

## 👨‍💻 Author
Ameer Hamza  
BS Cyber Security Student  

---

## ⭐ Final Note
This project demonstrates how combining graphical and textual authentication can significantly enhance system security.
