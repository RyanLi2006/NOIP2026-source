#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a>b) swap(a,b);
        int d=b-a;ll ans=1e18;
        for(int i=1;i*i<=d;i++){
            if(d%i) continue;
            int x=a/i+(a%i>0);
            int y=(b/i+(b%i>0))*i;
            ans=min(ans,1ll*x*y);
            int j=d/i;
            x=a/j+(a%j>0);
            y=(b/j+(b%j>0))*j;
            ans=min(ans,1ll*x*y);
        }
        cout<<ans<<'\n';
    }
    return 0;
}