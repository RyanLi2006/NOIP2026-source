#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c,t;
long long n,p,a[5001];
long long f(long long ans,long long a){
    if(a&1)return ans%mod;
    ans*=ans%mod;
    a>>=1;
    return f(ans,a)%mod;
}
int main(){
    ios::sync_with_stdio();
    cin.tie();cout.tie();
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        long long  sum1=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum1+=i*(n-i+1);
            sum1%=mod;
        }
        cout<<sum1%mod<<"\n";
    }

    return 0;
}
