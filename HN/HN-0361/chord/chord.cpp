#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
int cid,T,a,b;
int f(int a,int b){
    if(a>b) swap(a,b);
    if(a==b) return a;
    int s=b-a,ans=inf;
    auto f=[&](int i){return (a+i-1)/i*i;};
    auto res=[&](int i){int a=f(i),b=a+s;return a*b/i;};
    for(int i=1;i*i<=s;i++)
        if(s%i==0) ans=min({ans,res(i),res(s/i)});
    return ans;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>cid>>T;
    while(T--) cin>>a>>b,cout<<f(a,b)<<'\n';
    return 0;
}