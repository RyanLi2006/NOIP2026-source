#include<bits/stdc++.h>
#define rep(i,l,r) for(int qwp=r,i=l;i<=qwp;i++)
#define per(i,r,l) for(int qwp=l,i=r;i>=qwp;i--)
using namespace std;
using ll=long long;
constexpr int N=5e5+5;
int n,q,p[N];ll a[N];
inline ll ask(ll w,int x,ll t){
    int r=lower_bound(p+1,p+n+1,x)-p,l=r-1;bool dir=0;
    int ls0=-n,ls1=-n;
    while(1){
        if(dir){
            while(l>=1&&abs(x-p[l])<=t){
                t-=abs(x-p[l]),x=p[l];
                if(a[l]<=w)w+=a[l],l--;
                else{dir^=1;break;}
            }
            if(dir)break;
        }
        else{
            while(r<=n&&abs(x-p[r])<=t){
                t-=abs(x-p[r]),x=p[r];
                if(a[r]<=w)w+=a[r],r++;
                else{dir^=1;break;}
            }
            if(!dir)break;
        }
        if(ls0==r-l)break;ls0=ls1,ls1=r-l;
    }
    return w;
}
void slv(){
    cin>>n>>q;rep(i,1,n)cin>>a[i];rep(i,1,n)cin>>p[i];
    while(q--){
        int b,y;ll r;cin>>b>>y>>r;
        cout<<ask(b,y,r)<<' ';
    }
    cout<<'\n';
}
int main(){
    freopen("brave.in","r",stdin)-freopen("brave.ans","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int csi,T;cin>>csi>>T;while(T--)slv();
    return 0;
}
/*
ulimit -v 1048576;ulimit -s 1048576
g++ -O2 -std=c++14 -static bf.cpp -o %;size %;time ./%
ulimit -s 1048576
g++ -O2 -std=c++14 -fsanitize=address,leak,undefined bf.cpp -o %;size %;time ./%
*/