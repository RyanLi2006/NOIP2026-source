#include<bits/stdc++.h>
#define rep(i,l,r) for(int qwp=r,i=l;i<=qwp;i++)
#define per(i,r,l) for(int qwp=l,i=r;i>=qwp;i--)
using namespace std;
constexpr int mod=1e9+7,N=5005;
inline int red(int x){return x>=mod?x-mod:x;}
inline void inc(int &x,int y){x=red(x+y);}
int n,p,a[N];set<vector<int> >vis;
int dfs(vector<int> A){
    if(vis.count(A))return 0;vis.insert(A);
    int res=1;for(auto x:A)rep(_,1,x)res=1ll*res*p%mod;
    rep(x,0,n-1){
        rep(l,0,x){
            vector<int>B=A;
            rep(i,l,x)B[i]=x+1;
            inc(res,dfs(B));
        }
        rep(r,x,n-1){
            vector<int>B=A;
            rep(i,x,r)B[i]=x+1;
            inc(res,dfs(B));
        }
    }
    return res;
}
void slv(){
    cin>>n>>p;rep(i,1,n)cin>>a[i];
    vector<int>A;rep(i,1,n)A.push_back(a[i]);
    vis={},cout<<dfs(A)<<'\n';
}
int main(){
    freopen("bird.in","r",stdin)-freopen("bird.ans","w",stdout);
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