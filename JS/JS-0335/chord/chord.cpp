#include<bits/stdc++.h>
using namespace std;
#define int long long
int n;
int a,b;
int dfs(int x,int y){
    if(y%x==0)return y;
    // if(__gcd(x,y)==1)return x*y;
    int tmp=y-x;
    if(tmp==1)return x*y;
    int ttmp=2;
    for(;ttmp*ttmp<=tmp;ttmp++){
        if(tmp%ttmp==0)break;
    }
    if(tmp%ttmp==0)
        ttmp=tmp/ttmp;
    if(tmp%ttmp||ttmp<x){
        int ny=(int)((y+tmp-1)/tmp)*tmp;
        int nx=(int)((x+tmp-1)/tmp)*tmp;
        // cout<<nx<<" "<<ny<<endl;
        tmp=__gcd(nx,ny);
        return dfs(nx/tmp,ny/tmp)*tmp;
    }
    else{
        int nx=tmp/floor(1.0*tmp/x);
        int ny=tmp+nx;
        return ny;
    }
}
void solve(){
    cin>>a>>b;
    if(a>b)swap(a,b);
    cout<<dfs(a,b)<<endl;
    return ;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int T,c;
    cin>>c>>T;
    while(T--)
        solve();
    return 0;
}