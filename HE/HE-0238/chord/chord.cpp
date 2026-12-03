#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int gcd(int x,int y){
    int u,v;
    u=max(x,y);
    v=min(x,y);
    int qw=2;
    while(qw++){
        if(u%qw==0&&v%qw==0&&v!=qw) break;
        if(qw*qw>v) return u*v;
    }
    return x*y/qw;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a-b==1||b-a==1){
            cout<<a*b;
            continue;
        }
        int ans=gcd(a,b);
        int cha=max(a,b)-min(a,b);
        int xi=1;
        while(max(a,b)+xi<a*b){
            int cnt=gcd(a+xi,b+xi);
            ans=min(cnt,ans);
        }
        cout<<ans;
    }
    return 0;
}
