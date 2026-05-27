#include<iostream>
using namespace std;
int main(){
    float n=0;
    cin>>n;
    if(cin.fail()){
        cout<<0;
        return 0;
    }
while(true){
    char c;
    cin>>c;
    if(c=='+'){
    float g;
        cin>>g;
        if(cin.fail()){
            cout<<"invalid";
            return 0;
        }
        n=g+n;
   }
   else if(c=='-'){
    float g;
        cin>>g;
        if(cin.fail()){
            cout<<"invalid";
            return 0;
        }
        n=n-g;
   }
   else if(c=='*'){
    float g;
        cin>>g;
        if(cin.fail()){
            cout<<"invalid";
            return 0;
        }
        n=n*g;
   }
   else if(c=='/'){
    float g;
        cin>>g;
        if(cin.fail()){
            cout<<"invalid";
            return 0;
        }
        if(g==0){
            cout<<"invalid";
            return 0;
        }
        n=n/g;
   }
   else if(c=='='){
    break;
   }
   else{
    cout<<"invalid";
    return 0;
   }
}
cout<<"result: "<<n;
return 0;
}
