
#include <iostream>
#include <cmath>
#include <locale>
#include <iomanip>
#include <string>
#include<windows.h>
using namespace std;

enum way { Up,Down,Left,Right };
void change(way a,int x, int y) {
    switch (a) {
    case Up:
        y++;break;
    case Down:
        y--;break;
    case Right:
        x++;break;
    case Left:
        x--;break;


        
        
    }
    
      cout << "(" << x << "," << y << ")" << endl;
}



int main(){
    setlocale(LC_ALL, ".UTF-8");
    int x, y;
    cout << "введите координаты x,y" << endl;
    cin >> x >> y;
    cout << "(" << x << "," << y << ")" << endl;;
    change(Left, x, y);

    

     
    




















    return 0;
}
