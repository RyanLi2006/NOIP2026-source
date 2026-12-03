#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int gcd(int x,int y){
    if(y==0) return x;
    return gcd(y,x%y);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a==1){
            cout<<b<<'\n';
            continue;
        }
        int ch=(b-a),k,ans=1e18+10;
        for(int i=1;i*i<=ch;++i){
            if(ch%i) continue;
            int p=ch/i,x1=0,x2=0;
            if(a%i) x1=((a/i+1)*i)-a;
            if(b%i) x2=((b/i+1)*i)-b;
            if(x1==x2) ans=min(ans,(a+x1)*(b+x2)/gcd(b+x2,a+x1));
            x1=0,x2=0;
            if(a%p) x1=((a/p+1)*p)-a;
            if(b%p) x2=((b/p+1)*p)-b;
            if(x1==x2) ans=min(ans,(a+x1)*(b+x2)/gcd(b+x2,a+x1));
        }
        // cout<<x1<<" "<<x2<<'\n';
        cout<<ans<<'\n';
    }
    return 0;
}