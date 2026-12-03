#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
            long long ans=0;
        cin>>a>>b;
        if(a>b){   int m=b;b=a,a=m;}
        if(a==b){   cout<<a<<endl;  continue;};
        cout<<a*b<<endl;
    }
    return 0;
}
