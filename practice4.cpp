#include<iostream>

using namespace std;

const double GLOBAL_MARKET_RISK_THRESHOLD=0.05;

class portfolio{

private:

    int capacity;
    double* assetprices

public:

    void initalize(int x){

        capacity=x;
        assetprices= new double[capacity];
        int i;
        for(i=0;i<capacity;i++){
            cout<<"enter asset price "<<i+1<<"\n";
            cin>>*(assetprices+i);

        }


    }
    void cleanup(){

        delete[] assetprices;

    }
    double calculatetotalvalue(){

        double sum=0.00;
        int n;
        for(n=0;n<capacity;++n){
            sum=sum + *(assetprices+n);
        }
        return sum;


    }
    bool exceedsrisklimit(double ap){

    if(ap> ::GLOBAL_MARKET_RISK_THRESHOLD)

        return 1;
    else
        return 0;


    }
    void displayportfolio(){

        int k;
        cout<<"assets tracked: "<<capacity<<"/"<<capacity<<endl;
        cout<<"prices: ";
        for(k=0;k<capacity;++k){
            cout<<*(assetprices+k)<<"$ ";
        }
        cout<<"\n";





    }





};



int main(){

int amount;
double drawdown,sum1;

cout<<"enter how many assets you would like to enter:";
cin>>amount;

portfolio assets;
assets.initalize(amount);

cout<<"enter the drawdown you have observed so far:";
cin>>drawdown;

if(assets.exceedsrisklimit(drawdown)){
    cout<<"[WARNING] Portfolio drawdown exceeds global risk limit (5%)!\n";
}

else{
    cout<<"Portfolio risk is within acceptable parameters.\n";
}
sum1=assets.calculatetotalvalue();
assets.displayportfolio();
cout<<"total portfolio value: "<<sum1<<"\n";

assets.cleanup();
cout<<"[INFO] Released portfolio dynamic memory.";











}





