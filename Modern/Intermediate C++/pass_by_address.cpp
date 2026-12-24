#include<iostream>
using namespace std;

int fun(int *n){

    cout<<"The value of n is "<<n<<endl;
    return *n;

}

int main(){

    int x = 2;
    cout<<"The address of x is "<<&x<<endl;
    int y = fun(&x);

    cout<<"The value of x is "<<x<<endl;
    cout<<"The value of n is "<<y<<endl;

    return 0;
}