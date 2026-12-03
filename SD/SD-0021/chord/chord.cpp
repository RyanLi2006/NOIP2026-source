#include<iostream>
#include<cstdio>
#define ll long long
#define inf 0x3f3f3f3f3f3f3f3fll
#define endl '\n'
using namespace std;

int gcd(int a,int b){return b?gcd(b,a%b):a;}

int a,b;
ll ans;

void solve(int d){
    int x=(a+d-1)/d*d-a;
    ans=min(ans,1ll*(a+x)*(b+x)/d);
    return;
}

int main(){
    freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int t;cin>>t>>t;
    while(t--){
        cin>>a>>b;
        int x=a-b;
        if(x<0) x=-x;
        ans=inf;
        if(a==b){cout<<a<<endl;continue;}
        for(int i=1;1ll*i*i<=x;i++) if(x%i==0) solve(i),solve(x/i);
        cout<<ans<<endl;
    }
    return 0;
}