#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=1e6+5;
int c,t,a,b;
int solve1(){
    int ans=LLONG_MAX;
    for(int x=1;x<=MAXN;x++){
        if((b+x)%(a+x)==0)ans=min(ans,b+x);
    }
    return ans;
}
int solve(){
    cin>>a>>b;
    if(a>b)swap(a,b);
    int g=__gcd(a,b);
    if(a==1||a==b||b%a==0)return b;
    int c=b-a;
    if(c==1)return a*b;
    int bc=b/a,x,ans=LLONG_MAX;
    ans=min(ans,solve1());
    ans=min(ans,a/g*b);
    for(int k=2;k<=min(MAXN,bc);k++){
        x=(a*k-b)/(1-k);
        if(x*(1-k)!=a*k-b)continue;
        ans=min(ans,b+x);
    }
    int k1=a/c+1,k2=b/c+1;
    int a1=c*k1,b1=c*k2;
    int g1=__gcd(a1,b1);
    ans=min(a1/g1*b1,ans);
    return ans;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--)cout<<solve()<<"\n";
    return 0;
}