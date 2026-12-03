// Brave
// brave.cpp
#include<bits/stdc++.h>
using namespace std;

typedef unsigned long long ull;
typedef signed long long sll;

int c,t;
constexpr int N=5e5+5,Q=5e5+5;
int n,q;
ull moba[N];
int mobx[N];
struct Spp{
    ull b;
    int y;
    sll r;
}spp[Q];
bool init[N];
int lnk[2][N];


ull query(ull i){
    memset(init,0,sizeof(bool)*(n+1));
    memset(lnk,0,2*sizeof(int)*(n+1));
    for(int i=1;i<=n;i++){
        lnk[1][i]=i+1;
        lnk[0][i]=i-1;
    }
    sll r=spp[i].r;
    int pos = upper_bound(mobx+1,mobx+1+n,spp[i].y)-mobx;
    if(pos>n)return spp[i].b;
    if(r<mobx[pos]-spp[i].y)return spp[i].b;
    r-=mobx[pos]-spp[i].y;
    ull b=spp[i].b;
    int dir=1;
    int np=0;
    for(;r>=0;){
        if(!init[pos]){
            if(b>=moba[pos]){
                b+=moba[pos];
                init[pos]=true;
                lnk[1][lnk[0][pos]]=lnk[1][pos];
                lnk[0][lnk[1][pos]]=lnk[0][pos];
            }
            else dir=-dir;
        }
        np=lnk[(dir+1)/2][pos];
        if(np>n||np<1)return b;
        if(b<moba[np]&&b<moba[pos])return b;
        r-=abs(mobx[np]-mobx[pos]);
        pos=np;
    }
    return b;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;++i){
        cin>>n>>q;
        for(int j=1;j<=n;++j){
            cin>>moba[j];
        }
        for(int j=1;j<=n;++j){
            cin>>mobx[j];
        }
        for(int j=1;j<=q;++j){
            cin>>spp[j].b>>spp[j].y>>spp[j].r;
        }
        for(int j=1;j<=q;++j){
            cout<<query(j);
            if(j!=q)cout<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
