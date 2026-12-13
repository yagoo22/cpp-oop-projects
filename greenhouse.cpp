#include<iostream>

using namespace std;

class greenhousemonitor{

private:

    double maxtempthreshold;

public:

    void setthreshold(double x){

        maxtempthreshold=x;




    }

    bool checkthreshold(const double* y, int k){

        int i;
        for(i=0;i<k;++i){
            if(*(y + i)> maxtempthreshold){
                cout<<"[WARNING] At least one sensor exceeds limit "<<maxtempthreshold<<"!\n";
                return true;
            }


        }
        return false;





    }



};



int main(){

    greenhousemonitor GHM;
    double mghm;
    int amount,j;
    double* gh;

    cout<<"enter the maximum acceptable temperature value:";
    cin>>mghm;
    GHM.setthreshold(mghm);
    cout<<"enter number of temperatures:";
    cin>>amount;
    gh=new double[amount];

    for(j=0;j<amount;++j){
        cout<<"enter temperature value: "<<j+1<<":";
        cin>>*(gh + j);
    }

    if(GHM.checkthreshold(gh,amount)){
        cout<<"temperature exceeds the limit!";
    }
    else cout<<"[OK] All greenhouse temperatures are within optimal range.";
    delete[] gh;





















}








