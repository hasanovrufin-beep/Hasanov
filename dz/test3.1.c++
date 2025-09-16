#include <iostream>
using namespace std;
int main(){
    int cnt=1;
    float x,y;
    cout<<"Сколько отмыл в первый день?(X)\n";
    cin>>x;
    cout<<"Какая сумма заинтересует ФНС?(Y)\n";
    cin>>y;
    while (x<=y){
        x=x*1.1;
        ++cnt;
    }
    cout<<"На "<<cnt<<" день\n";
}