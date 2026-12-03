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
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int tmptmptmp,t;
    cin>>tmptmptmp>>t;
    while(t--){
        int n,p;
        cin>>n>>p;
        vector<int>s(n);
        for(int i=0;i<n;i++){
            cin>>s[i];
        }
        if(tmptmptmp==3){
            int ret=0;
            for(int i=n;i<=n*n;i++){
                ret+=fastpow(p,i);
                ret%=mod;
            }
            cout<<ret<<endl;
        }
    }
    return 0;
}
