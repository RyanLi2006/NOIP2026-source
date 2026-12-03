#include<bits/stdc++.h>
#define int long long
#define LL long long
#define rep(i,n) for(int i=1;i<=(n);++i)
#define FILE(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
using namespace std;
double Time(){
    return 1.*clock()/CLOCKS_PER_SEC;
}
void cmin(int&a,int b){if(a>b)a=b;}
const LL INF_LL=1e18;
int solve(){
    int a,b;
    cin>>a>>b;
    if(a==b){
        cout<<a<<"\n";
        return 0;
    }
    if(a>b)swap(a,b);
    int d=b-a,ans=INF_LL;
    for(int i=1;i*i<=d;++i){
        if(d%i==0){
            int g=i;
            if(a%g==b%g){
                int bro=0;
                if(a%g)bro=g-(a%g);
                cmin(ans,(a+bro)*(b+bro)/g);
            }
            g=d/i;
            if(a%g==b%g){
                int bro=0;
                if(a%g)bro=g-(a%g);
                cmin(ans,(a+bro)*(b+bro)/g);
            }
        }
    }
    cout<<ans<<"\n";
    return 0;
}
main(){
    FILE("chord");
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--)solve();
    // cerr<<Time()<<"\n";
    return 0;
}