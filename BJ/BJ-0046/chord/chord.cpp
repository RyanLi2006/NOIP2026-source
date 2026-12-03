#include<bits/stdc++.h>
using namespace std;
#define int long long
int ans;
int a,b;
void check(int t){
    ans=min(ans,((a+t-1)/t*t)*((b+t-1)/t));
}
void _main(){
    cin>>a>>b;
    ans=a*b;
    if(a==b){
        ans=a;
    }
    int d;
    d=max(a,b)-min(a,b);
    for(int i=1;i*i<=d;i++){
        if(d%i==0){
            check(i);
            check(d/i);
        }
    }
    cout<<ans<<endl;
}
signed main(){
    std::ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        _main();
    }
    return 0;
}
