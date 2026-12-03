#include<bits/stdc++.h>
using namespace std;
#define int long long
template<typename T>
inline bool chmin(T &a,const T &b){return a>b?a=b,true:false;}
int c,t,a,b,ys[5001],db;
void qys(int d){
    db=1;
    for(int i=1;i<=sqrt(d);i++){
        if(d%i==0){
            if(i>=a){ys[db]=i;db++;}
            if((i*i!=d)&&(d/i>=a)){ys[db]=d/i;db++;}
        }
    }
}
int gcd(int aa,int bb){
    if(aa%bb==0)return bb;
    return gcd(bb,aa%bb);
}
void solve(){
    cin>>a>>b;
    if(a>b)swap(a,b);
    int d=b-a,ans=(a*b/gcd(a,b));
    if(d==0){;}
    else if(a<=d){
        for(int i=1;i<=db;i++)ys[i]=0;
        qys(d);
        for(int i=1;i<=db;i++){
            int x=ys[i];
            if(x==0)break;
            int a1=x,b1=b+x-a;
            int gg=gcd(a1,b1);
            chmin(ans,a1*b1/gg);
        }
    }else{
        int a1=d*(a/d+1);
        int b1=b+a1-a;
        int gg=gcd(a1,b1);
        chmin(ans,a1*b1/gg);
    }
    cout<<ans<<endl;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}