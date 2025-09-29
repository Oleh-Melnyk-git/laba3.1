#include <iostream>
#include <cmath>

using namespace std;

int main(){
     double x;
    double y;
    double A;
    double B;

    A = pow(x, 3) + 2;
    if (x < 4.0){
        B = (5.0*pow(x,8) + pow(x,6) - x*x + 3.0);
    }
    else if (x >= 4 && x < 7){
        B = atan(fabs((x + 3.0)/2.0)) + 7.0*x;
    }
    else {
         B = log10(2.0*x + exp(x + 5.0));
    }

    y = A + B;
    cout << "2) y = " << y << endl;
    
        cin.get();
    return 0;
}
