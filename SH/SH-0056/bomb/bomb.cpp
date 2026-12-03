#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,q,a[20],b[20];
vector<ll> E[20];
struct PPPPPPP{
    ll pos,r,st;
};
map<PPPPPPP,int> cach;

void dfs(ll POS,ll W,ll R,ll OUT){
    cach[{POS,R,OUT}]=W;
    for(ll nxt:E[POS]){
        if(cach.count({POS,R,OUT|(1<<nxt)})==0){
            dfs(nxt,W+1,R,OUT|(1<<nxt));
        }
        if(cach[{POS,R,OUT|(1<<nxt)}]>W+1){
            dfs(nxt,W+1,R,OUT|(1<<nxt));
        }
    }
    for(int i=1;i<=n;i++){
        if(i==POS) continue;
        if((1<<i)&OUT){
            if(R<12){
                if(cach.count({POS,R+1,OUT})==0){
                    dfs(i,W,R+1,OUT);
                }
                if(cach[{POS,R,OUT}]>W){
                    dfs(i,W,R+1,OUT);
                }
            }
        }
    }
}
bool thereis[20];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
    for(int i=1;i<n;i++){
        ll u,v;cin>>u>>v;
        E[u].push_back(v);E[v].push_back(u);
    }
    for(int i=1;i<=n;i++) dfs(i,0,0,1<<i);
    for(auto it=cach.begin();it!=cach.end();it++){
        ll st=(*it).first.st;
        for(int i=1;i<=n;i++){
            if((1<<i)&st) thereis[i]=false;
            else thereis[i]=true;
        }
    }
}
//I think I cannot do it more.
//This is the end.
void clear(){
    for(int i=1;i<=n;i++) E[i].clear();
}
//g++ -std=c++14 -O2 -static -Wall bomb.cpp -o bomb
//
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ll c,T;cin>>c>>T;
    while(T--){
        solve();
        clear();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
//big#Surprise@26