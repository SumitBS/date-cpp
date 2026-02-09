#include<iostream>
#include<stdio.h>
using namespace std;
 class date
 {
    int dd,mm,yy;
    char s[10];
     public : 
        date (int a, int b, int c)
        {
            dd=a;
            mm=b;
            yy=c;
        }
        void display();
 };

 void date::display()
 {
    switch(mm)
    {
        case 1: cout<<dd<<"jan"<<yy;
        break;
        case 2: cout<<dd<<"feb"<<yy;
        break;
        case 3: cout<<dd<<"mar"<<yy;
        break;
        case 4: cout<<dd<<"apr"<<yy;
        break;
        case 5: cout<<dd<<"may"<<yy;
        break;
        case 6: cout<<dd<<"jun"<<yy;
        break;
        case 7: cout<<dd<<"jul"<<yy;
        break;
        case 8: cout<<dd<<"aug"<<yy;
        break;
        case 9: cout<<dd<<"sep"<<yy;
        break;
        case 10: cout<<dd<<"oct"<<yy;
        break;
        case 11: cout<<dd<<"nov"<<yy;
        break;
        case 12: cout<<dd<<"dec"<<yy;
        break;
        default:
         cout<<"Invalid month";

    }
 }

 int main()
 {
    date d(9,2,2026);
    d.display();
 }