#include<bits/stdc++.h>
using namespace std;
int my_len(string r){
int c=0;
while(r[c]!='\0'){
    c=c+1;


}
return c;
}
int main(){
string n;
cin>>n;
int t=my_len(n);
 cout<<t<<endl;
    return 0;
}








