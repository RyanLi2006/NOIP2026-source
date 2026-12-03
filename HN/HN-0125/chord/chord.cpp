#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rint register int
#define INF 1000000000000000000

int a,b;
inline void solve(){
    cin>>a>>b;
    if(a==b){
        cout<<a<<"\n";
        return ;
    }
    if(a>b)swap(a,b);
    rint c=b-a,res=INF;
    for(rint d=1;d*d<=c;d++){
        if(!(c%d)){
            rint D=d,k=(a+D-1)/D,x=k*D-a;
            res=min(res,(a+x)/D*(b+x));
            D=c/d,k=(a+D-1)/D,x=k*D-a;
            res=min(res,(a+x)/D*(b+x));
        }
    }
    cout<<res<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    rint c,t;cin>>c>>t;
    while(t--)solve();
    return 0;
}