#include<bits/stdc++.h>
using namespace std;
//pass at 8:58
#define int long long
int a,b;
int cil(double p){
    int ttt=p;
    double ppp=ttt*1.0;
    if(abs(p-ppp)<1e-9) return ttt;
    else return ttt+1;
}
void solve(){
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(a==b){
        cout<<a<<"\n";
        return ;
    }
    int k=b-a;
    int miku=LONG_LONG_MAX;
    for(int p=1;p*p<=k;p++){
        if(k%p!=0) continue;
        int gd,x;
        gd=p;
        x=cil(a*1.0/gd)*gd-a;
        miku=min(miku,(a+x)*(b+x)/gd);

        gd=k/p;
        x=cil(a*1.0/gd)*gd-a;
        miku=min(miku,(a+x)*(b+x)/gd);
    }
    cout<<miku<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}