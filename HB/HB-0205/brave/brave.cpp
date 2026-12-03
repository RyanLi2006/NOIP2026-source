#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e5+5;
struct node{
    int b,y,r;
}inf[N];

int a[N];
int x[N];
int n,q;
map<int,int> mp1;
map<int,int> mp2;
void solve_A(){
    for(int i=1;i<=q;++i){
        int bb=inf[i].b, 
            yy=inf[i].y,
            rr=inf[i].r;
        int lastyy=yy;
        int head=1;//1->; -1 <-
        for(int j=1;j<=rr;++j){
            int now_y=lastyy+head;
            if(mp1[now_y]){
                if(bb>=mp2[now_y]) {
                    bb+=mp2[now_y];
                    mp1[now_y]=0;
                    mp2[now_y]=0;
                }
                else head*=-1;
            }
            lastyy=now_y;
        }
        cout<<bb<<" ";
    }
    puts("");
}
void solve(){ 
    cin>>n>>q;
    mp1.clear(), mp2.clear();
    for(int i=1;i<=n;++i) {
        scanf("%lld",&a[i]);
    }
    for(int i=1;i<=n;++i) {
        scanf("%lld",&x[i]);
        mp1[x[i]]=1;
        mp2[x[i]]=a[i];
    }
    bool f_A=1;
    for(int i=1;i<=q;++i){
        int bb,yy,rr; scanf("%lld%lld%lld",&bb,&yy,&rr);
        inf[i]=(node){bb,yy,rr};
        if(rr>1e3) f_A=0;
    }
    if(f_A){
        solve_A();
        return ;
    }

}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t; cin>>c>>t;
    for(int i=1;i<=t;++i) solve(); 
    return 0;
}
