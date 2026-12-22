#include<bits/stdc++.h>
using namespace std;
int main(){
int t;
cin>>t;
for(int i=0;i<t;i++){
char s[101];
cin>>s;
 int len = strlen(s);
if(len>10){
    cout<<s[0]<<len-2<<s[len-1];

}
else{
    cout<<s<<endl;
}

}




    return 0;
}
