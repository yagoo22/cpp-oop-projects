#include<iostream>

using namespace std;

class math{

public:
    int add(int a,int b){

    return a+b;

    }
    double add(double c,double d){

    return c+d;

    }
    int subtract(int a,int b){

    return a-b;

    }
    double subtract(double c,double d){

    return c-d;

    }
    int multiply(int a,int b){

    return a*b;

    }
    double multiply(double c,double d){

    return c*d;

    }
    int divide(int a,int b){

    return a/b;

    }
    double divide(double c,double d){

    return c/d;

    }






};

int main(){

math calculator;
int num1,num2;
double n1,n2;
char opi,opd;
int resulti;
double resultd;

cout<<"enter 2 integers:\n";
cin>>num1>>num2;
cout<<"enter the desired operation to perform on integer numbers:\n";
cin>>opi;
cout<<"enter 2 doubles:\n";
cin>>n1>>n2;
cout<<"enter the desired operation to perform on double numbers:\n";
cin>>opd;
cout<<"results of the operations:\n";
if(opi=='+'){
    resulti=calculator.add(num1,num2);
    cout<<"additon of "<<num1<<" and "<<num2<<" is "<<resulti;
}
else if(opi=='-'){
    resulti=calculator.subtract(num1,num2);
    cout<<"subtraction of "<<num1<<" from "<<num2<<" is "<<resulti;
}
else if(opi=='*'){
    resulti=calculator.multiply(num1,num2);
    cout<<"multipication of "<<num1<<" and "<<num2<<" is "<<resulti;
}
else if(opi=='/'){
        if(num2==0){
            cout<<"divison by zero error!\n";
        }
    else{
        resulti=calculator.divide(num1,num2);
        cout<<"divison of "<<num1<<" to "<<num2<<" is "<<resulti;
    }
}
else{
    cout<<"wrong operation!\n";
}



if(opd=='+'){
    resultd=calculator.add(n1,n2);
    cout<<"additon of "<<n1<<" and "<<n2<<" is "<<resultd;
}
else if(opd=='-'){
    resultd=calculator.subtract(n1,n2);
    cout<<"subtraction of "<<n1<<" from "<<n2<<" is "<<resultd;
}
else if(opd=='*'){
    resultd=calculator.multiply(n1,n2);
    cout<<"multipication of "<<n1<<" and "<<n2<<" is "<<resultd;
}
else if(opd=='/'){
        if(n2==0){
            cout<<"divison by zero error!\n";
        }
    else{
        resultd=calculator.divide(n1,n2);
        cout<<"divison of "<<n1<<" to "<<n2<<" is "<<resultd;
    }
}
else{
    cout<<"wrong operation!\n";
}






}

