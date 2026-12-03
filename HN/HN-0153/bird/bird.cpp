#include<bits/stdc++.h>
using namespace std;

const int N = 5e3+10;
const long long M = 1e9+7;

long long mi(long long a,long long b){
    if(!b) return 1;
    long long t=a%M,ans=1;
    while(b){
        if(b&1) ans=ans*t%M;
        b>>=1 , t=t*t%M;
    }
    return ans;
}
long long mi_sum(long long p,long long n){
    if(p==1) return n;
    else return (mi(p,n+1)-1+M)%M;
}

long long n,p,a[N]={},t=0,ans=0;

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    int C,T; cin>>C>>T;
    while(T--){
        cin>>n>>p; t=0;
        for(int i=1;i<=n;i++) cin>>a[i] , t+=(a[i]!=0);
        ans = mi_sum(p,n*n);
        if(t) ans=(ans-mi_sum(p,t-1)+M)%M;
        cout<<ans<<'\n';
    }
    return 0;
}
