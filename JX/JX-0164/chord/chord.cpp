#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int x,int y){if(y==0) return x;return gcd(y,x%y);}
void solve(){
    int a,b;
    cin>>a>>b;
    int x=max(a,b)-min(a,b);
    if(x==0){
        cout<<a<<"\n";
        return;
    }
    int t=sqrt(x),ans=0x3f3f3f3f3f3f3f3f;
    for(int i=1;i<=t;i++){
        if(x%i) continue;
        int aa=a,bb=b;
        aa=(aa%i)?aa+i-aa%i:aa;
        bb=(bb%i)?bb+i-bb%i:bb;
        //cout<<aa<<" "<<bb<<"\n";
        ans=min(ans,aa*bb/gcd(aa,bb));
        int ii=x/i;
        aa=a,bb=b;
        aa=(aa%ii)?aa+ii-aa%ii:aa;
        bb=(bb%ii)?bb+ii-bb%ii:bb;
        //cout<<aa<<" "<<bb<<"\n";
        ans=min(ans,aa*bb/gcd(aa,bb));
    }
    cout<<ans<<"\n";
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--) solve();
}