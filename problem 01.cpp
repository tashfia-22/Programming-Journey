#include<bits/stdc++.h>
using namespace std;
int my_abs(int r){
if(r<0){
    r=-(r);
    return r;
}
else{
    return r;
}

}
int main(){
int n;
cin>>n;
 int t=my_abs(n);
 cout<<t<<endl;
    return 0;
}







