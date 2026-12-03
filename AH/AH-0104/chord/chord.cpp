#include <bits/stdc++.h>
#define int long long
using namespace std;
int C,t;
long long a,b;
long long w,c,g,u,v;
long long ans;
/*long long gcd(long long x,long long y){
    if(x==0)return y;
    return gcd(y%x,x);
}*/
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        //cout<<a<<' '<<b<<'/n';
        if(b%a==0){
            cout<<b<<'\n';
            continue;
        }
        w=b-a;
        ans=1e18;
        for(int i=1;i<=sqrt(w);i++){
            if(w%i)continue;
            c=i,g=w/c;
            u=(a+g-1)/g,v=(b+g-1)/g;
            //if(i==1)cout<<u<<' '<<v<<'\n';
            if(v-u>c)u=v-c;
            else v=u+c;
            //if(i==1)cout<<u<<' '<<v<<'\n';
            ans=min(ans,g*u*v);
            c=w/i,g=w/c;
            u=(a+g-1)/g,v=(b+g-1)/g;
            if(v-u>c)u=v-c;
            else v=u+c;
            ans=min(ans,g*u*v);
            //if(i==1)cout<<ans<<'\n';
        }
        cout<<ans<<'\n';
    }
}
