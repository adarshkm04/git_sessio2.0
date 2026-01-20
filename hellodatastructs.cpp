#include<bits/stdc++.h>
using namespace std;
int main(){
    
    int m;
    cin>> m;
    if(m<18){
        cout<<"no eligible for the job";
    }
    else if(m<55){
        cout<<"eligible for the job";
    }
    else if(m<58){
        cout<<"eligible for job, but retirement soon";
        
    }
    else{
        cout<<"retirement time";
    }
    




    return 0;
}