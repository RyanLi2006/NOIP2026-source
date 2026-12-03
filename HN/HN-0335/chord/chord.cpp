#include<bits/stdc++.h>
using namespace std;
int a,b;
long long z;
int main(){
//freopen("chord.in","w",stdin);
//freopen("chord.out","r",stdout);
int x;
int c;
int t;
cin>>c>>t;
for(int i=1;i<=t;i++){
    cin>>a>>b;
    if(a<b){
    if((b+x)%(a+x)=0){
    z=b;
    }
    }if(a>b){
    if((a+x)%(b+x)=0){
    z=a;
    }
    }if(a=b){
    x=0;
    z=a;
    }

}
cout<<z;
return 0;
}
