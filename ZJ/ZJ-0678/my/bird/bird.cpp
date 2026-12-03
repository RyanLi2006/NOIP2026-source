#include<bits/stdc++.h>
#define rep(i,l,r) for(int qwp=r,i=l;i<=qwp;i++)
#define per(i,r,l) for(int qwp=l,i=r;i>=qwp;i--)
using namespace std;
constexpr int mod=1e9+7,N=5005;
inline int red(int x){return x>=mod?x-mod:x;}
inline void inc(int &x,int y){x=red(x+y);}
int n,p,a[N];
namespace S1{
bool subcheck(){return n<=6;}
using arr=vector<int>;
int ans;set<arr>vis;
void dfs(arr a){
    if(vis.count(a))return ;vis.insert(a);
    int pw=1;rep(i,1,n)rep(j,1,a[i])pw=1ll*pw*p%mod;inc(ans,pw);
    rep(x,1,n){
        rep(l,1,x){
            arr b=a;
            rep(i,l,x)b[i]=x;
            dfs(b);
        }
        rep(r,x,n){
            arr b=a;
            rep(i,x,r)b[i]=x;
            dfs(b);
        }
    }
}
void main(){
    arr A(n+1,0);rep(i,1,n)A[i]=a[i];
    vis={},ans=0,dfs(A),cout<<ans<<'\n';
}
}
// inline bool check(int l,int r){
//     if(l>r)return 1;rep(i,l,r)if(a[i]>r)return 0;if(l==r)return 1;
//     vector<int>pos;rep(i,l,r)if(a[i]<=l)pos.push_back(i);
//     if(pos.empty()||pos.size()==1&&pos[0]==l)return check(l+1,r);
//     if(a[l]!=l&&a[l]>=pos[0])return 0;int ls=l+1;
//     for(auto p:pos){
//         if(!check(ls,p-1))return 0;
//         ls=p+1;
//     }
//     if(!check(ls-1,r))return 0;
//     return 1;
// }
// namespace S2{
// bool subcheck(){return 1;}
// void main(){
// }
// }
void slv(){
    cin>>n>>p;rep(i,1,n)cin>>a[i];
    if(S1::subcheck())return S1::main();
}
int main(){
    freopen("bird.in","r",stdin)-freopen("bird.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int csi,T;cin>>csi>>T;while(T--)slv();
    return 0;
}
/*
ulimit -v 1048576;ulimit -s 1048576
g++ -O2 -std=c++14 -static bird.cpp -o %;size %;time ./%
ulimit -s 1048576
g++ -O2 -std=c++14 -fsanitize=address,leak,undefined bird.cpp -o %;size %;time ./%
*/