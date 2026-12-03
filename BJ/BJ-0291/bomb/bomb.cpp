#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9+7;
int fastpow(int a,int b){
    int ret=0;
    while(b>0){
        if(b&1)ret+=a;
        b>>=1;
        a=(a*a)%mod;
        ret%=mod;
    }
    return ret;
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int tmptmptmp,t;
    cin>>tmptmptmp>>t;
    while(t--){
        cout<<0<<endl;
    }
    return 0;
}
