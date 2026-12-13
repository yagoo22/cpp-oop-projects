#include <iostream>

using namespace std;

class mathoperators {
private:
    float num1, num2;

public:





    float addition() { return num1 + num2; }
    float subtraction() { return num1 - num2; }
    float multipication() { return num1 * num2; }
    float divison() {
        if (num2 == 0) {
            cout << "Hata: Sifira bolme hatasi! ";
            return 0;
        }
        return num1 / num2;
    }
    void out(){
    cout<<"addition of "<<num1<<" and "<<num2<<" is "<<addition()<<"\n";
    cout<<"substraction of "<<num1<<" and "<<num2<<" is "<<subtraction()<<"\n";
    cout<<"multipication of "<<num1<<" and "<<num2<<" is "<<multipication()<<"\n";
    cout<<"divison of "<<num1<<" and "<<num2<<" is "<<divison()<<"\n";

    }
    mathoperators(float x,float y){

    num1=x;
    num2=y;

    }
};

int main() {

    float n1, n2;

    cout << "enter 2 numbers:" << endl;
    cin >> n1 >> n2;

    mathoperators a(n1,n2);
    a.out();




    return 0;
}
