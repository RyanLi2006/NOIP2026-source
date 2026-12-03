#include<bits/stdc++.h>
#define int long long
using namespace std;
void solve(){
    int a,b;
    cin>>a>>b;
    if(a<b)swap(a,b);
    int c=a-b;
    if(c==0){
        cout<<a<<'\n';
        return;
    }
    __int128 ans=a*b;
    for(int i=1;i*i<=c;i++)
    if(c%i==0){
        __int128 A=(a+i-1)/i*i;
        __int128 B=A-c;
        ans=min(ans,A*B/__gcd(A,B));
        i=c/i;
        A=(a+i-1)/i*i;
        B=A-c;
        ans=min(ans,A*B/__gcd(A,B));
        i=c/i;
    }
    int ret=ans;
    cout<<ret<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t=1;
    cin>>c>>t;
    while(t--)solve();
    return 0;
}
