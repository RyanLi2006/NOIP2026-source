#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        int x=b-a,s=sqrt(x),ans=LLONG_MAX;
        for(int i=1;i<=s;i++){
            if(x%i==0){
                int now=i,aa=a,bb=b;
                aa+=(now-aa%now)%now,bb+=(now-bb%now)%now;
                ans=min(ans,aa/now*bb);
                now=x/i,aa=a,bb=b;
                aa+=(now-aa%now)%now,bb+=(now-bb%now)%now;
                ans=min(ans,aa/now*bb);
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}