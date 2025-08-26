//
//  main.cpp
//  Lab 1
//
//  Created by ZARIFBEK YULDASHMATOV on 26/08/25.
//

#include <iostream>
using namespace std;
int main() {
    int num;
    cin>>num;
    int r, sum=0;
    while(num>0){
        r=num%10;
        sum+=r;
        num/=10;
    }//
    cout<<sum<<endl;
    return 0;
}
