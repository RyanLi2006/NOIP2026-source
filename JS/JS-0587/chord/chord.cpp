#include<bits/stdc++.h>
using namespace std;
void solve(){
    int a,b;cin>>a>>b;
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    if(a>b) swap(a,b);
    int d=b-a;
    long long ans=2e18;
    for(int i=1;i*i<=d;i++)
        if(d%i==0){
            int na=(a+i-1)/i*i;
            int nb=b+na-a;
            ans=min(ans,1ll*na*nb/i);
            if(i*i==d) break;
            int j=d/i;
            na=(a+j-1)/j*j;
            nb=b+na-a;
            ans=min(ans,1ll*na*nb/j);
        }
    cout<<ans<<'\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int cid,T;cin>>cid>>T;
    while(T--) solve();
    return 0;
}