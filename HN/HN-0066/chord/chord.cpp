#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e18;
void solve(){
    int a,b;cin>>a>>b;
    if(b<a)swap(a,b);
    if(a==b){
        cout<<b<<'\n';
        return;
    }
    int k=b-a,ans=INF,g=0,x=0;
    for(int i=1;i*i<=k;++i)if(k%i==0){
        g=i;
        x=a/g*g;
        if(x<a)x+=g;
        x-=a;
        ans=min(ans,(a+x)/g*(b+x));
        g=k/i;
        x=a/g*g;
        if(x<a)x+=g;
        x-=a;
        ans=min(ans,(a+x)/g*(b+x));
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0),cout.tie(0);
    int C,T;cin>>C>>T;
    while(T--)solve();
    return 0;
}
/*
g++ -o a chord.cpp -std=c++14 -O2 -static
time ./a
diff -a -b chord.out chord5.ans
*/