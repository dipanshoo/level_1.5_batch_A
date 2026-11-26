#include<iostream>
using namespace std;

double sin(double theta);
double cos(double theta);
double tan(double theta);
double cot(double theta);
double sec(double theta);
double cosec(double theta);
double angleconvert(double theta);
int factorial(int n);
long long power(long long base, int exp);

int main(){
    double result = 0.0;
    cout << "Select either \n1. Degree\n2. Radian\n";
    int choice;
    cin >> choice;
    double theta;
    double angle;
    int flag = 0;
    if (choice == 1){
        cout << "Enter an angle: ";
        cin >> theta;
        angle = angleconvert(theta);
        flag = 1;
    }else if (choice == 2){
        cout << "Enter an angle: ";
        cin >> theta;
        angle = theta;
        flag = 1;
    }else{
        cout << "Invalid";
    }
    if (flag == 1){
        cout << "Which trigonometric ratio you want to evaluate?\n1. sin\n2. cos\n3. tan\n4. cot\n5. sec\n6. cosec\n";
        int option;
        cin >> option;
        
        switch(option){
            case 1:
                result = sin(angle);
                break;
            case 2:
                result = cos(angle);
                break;
            case 3:
                result = tan(angle);
                break;
            case 4:
                result = cot(angle);
                break;
            case 5:
                result = sec(angle);
                break;
            case 6:
                result = cosec(angle);
                break;
            default:
                cout << "Invalid";
                break;
        }
    }else{
        cout << "Try again";
    }
    cout << result;
}