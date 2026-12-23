#include<bits/stdc++.h>
using namespace std;
int count_odd(int a[],int n){
    int c=0;
for(int i=0;i<n;i++){
    if(a[i]%2!=0){
    c++;
}
}
return c;
}
int main(){
int n;
cin>>n;
int a[n];
for(int i=0;i<n;i++){
    cin>>a[i];
}
int t=count_odd(a,n);
 cout<<t<<endl;
    return 0;
}









