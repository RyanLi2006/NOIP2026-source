//luogu uid 1340759,ARIS2_0
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
#define fi first
#define se second
#define mp make_pair
#define debug1(x) cerr<<(#x)<<"="<<(x)<<" ";
#define debug2(x) cerr<<(#x)<<"="<<(x)<<"\n";
template<class T>
void operator += (vector<T>a,const T &val){a.emplace_back(val);}
namespace ARIS2_0{
    constexpr int maxn=2e5+10,maxq=1e6+10;
    int a[maxn],b[maxn],p1[maxn],p2[maxn];
    vector<int>v[maxn];
    //假设这个子树就以现在为根
    
    void dfs(int x,int fa){
        int maxs1=0,maxs2=0;
        for(int y:v[x]){
            if(y!=fa){
                dfs(y,x);
                p2[x]=max(p2[x],p2[y]);
                if(p1[y]>maxs1){
                    maxs2=maxs1;
                    maxs1=p1[y];
                }
                else maxs2=max(maxs2,p1[y]);
            }
        }
        p1[x]=min(b[x],a[x]+maxs1+maxs2);
        p2[x]=max(p2[x],p1[x]);
    }
    void solve(){
        int n,q;cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
        for(int i=1,x,y;i<n;i++){
            cin>>x>>y;
            v[x]+=y;
            v[y]+=x;
        }
        //1. 求出每个子树的删除最优解
        //一个子树的最优解要换根
        dfs(1,0);
        for(int i=1;i<=n;i++)cout<<p1[i]<<" ";
        cout<<"\n";
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T=1;
    cin>>c>>T;
    while(T--)ARIS2_0::solve();
    return 0;
}
/*
g++ -std=c++14 -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
g++ -std=c++14 -O2 -static
*/