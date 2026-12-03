#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll solve (ll a,ll b,int k){
    ll m=k,ma=a%m;
    a=a+k-ma;b=b+k-ma;
    return a*b/__gcd(a,b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        ll a,b;cin>>a>>b;if(a<b){int c=a;a=b;b=c;}
        int p=a-b;
        if(p==1){cout<<a*b<<"\n";continue;}
        if(a==b){cout<<a<<"\n";continue;}
        ll minn=a*b/__gcd(a,b);
        if(p<=1e4){
            for(int i=1;i<=p;i++) {if(p%i==0)minn=min(minn,solve(a,b,i));}
            cout<<minn<<"\n";continue;
        }
        minn=min(minn,solve(a,b,p));cout<<minn<<"\n";
    }
    return 0;
}
