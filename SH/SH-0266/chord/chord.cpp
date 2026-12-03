#include<bits/stdc++.h>
#define int int64_t
using namespace std;
int calc(int a,int b,int tar){
    if(tar!=0){
        int diff=tar-a%tar;
        a+=diff;
        b+=diff;
    }
    return a/__gcd(a,b)*b;
}
void solve(int a,int b){
    if(a>b)swap(a,b);
    int diff=b-a;
    unordered_set<int> mp;
    for(int i=1;i*i<=diff;i++){
        if(diff%i==0)mp.insert(i);
    }
    int ans=calc(a,b,0);
    for(auto i:mp){
        ans=min(ans,calc(a,b,i));
        ans=min(ans,calc(a,b,diff/i));
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    for(int i=0;i<t;i++){
        int a,b;
        cin>>a>>b;
        solve(a,b);
    }
}