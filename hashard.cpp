#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){
int N;
string x;
cin>>N;
for(int i=0;i<N;i++){
cin>>x;
if(stoi(x)%((x[0]-'0')+(x[1]-'0'))==0){
cout<<"true";}
else{
cout<<"false";}
}




return 0;
}