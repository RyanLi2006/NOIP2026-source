#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long pd(long long a,long long b){
    long long ma=1;
    for(long long i=1;i<=min(a,b);i++){
        if(a%i==0 and b%i==0) ma=i;
    }
    return a*b/ma;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    long long a,b,x,rct,mi;
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(abs(a-b)==1) cout<<a*b<<endl;
        else{
            rct=pd(a,b);
            for(long long x=1;x<=max(a,b);x++){
                rct=min(rct,pd(a+x,b+x));
            }
            cout<<rct<<endl;
        }
    }
    return 0;
}
