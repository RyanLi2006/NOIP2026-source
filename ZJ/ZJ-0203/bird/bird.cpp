#include<bits/stdc++.h>
#define forUp(i,a,b) for(int i=(a);i<=(b);++i)
#define forUP(i,a,b) for(int i=(a);i<(b);++i)
#define forDown(i,a,b) for(int i=(a);i>=(b);--i)
#define pushb push_back
using int64=long long;
using namespace std;
int task_id,test_num,test_id;
void solve(int test_id);
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>task_id;
    cin>>test_num;
    for(test_id=1;test_id<=test_num;++test_id)solve(test_id);
    return 0;
}
constexpr int N=5e3+10,mod=1e9+7;
int n,P,A[N];
int qp(int x,int y){int ans=1;for(;y;y>>=1,x=1ll*x*x%mod)if(y&1)ans=1ll*ans*x%mod;return ans;}
namespace solve1{
    bool check(){return task_id<=1;}
    constexpr int N=6+10;
    int ans,p[N],l[N],r[N];map<vector<int>,bool> vis;
    void dfs(int dep){
        if(dep==n+1){
            while(true){
                vector<int> a(n+1);forUp(i,1,n)a[i]=A[i];
                forUp(i,1,n)forUp(j,l[p[i]],r[p[i]])a[j]=p[i];
                if(!vis[a]){
                    vis[a]=true;
                    int sum=0;forUp(i,1,n)sum+=a[i];
                    ans=(ans+qp(P,sum))%mod;
                }
                if(!next_permutation(p+1,p+n+1))break;
            }
            return;
        }
        l[dep]=dep,r[dep]=dep-1;dfs(dep+1);
        forUp(L,1,dep)forUp(R,dep,n)l[dep]=L,r[dep]=R,dfs(dep+1);
    }
    void solve(){
        forUp(i,1,n)p[i]=i;ans=0;
        dfs(1);cout<<ans<<'\n';
    }
}
void solve(int test_id){
    cin>>n>>P;
    forUp(i,1,n)cin>>A[i];
    if(solve1::check())return solve1::solve();
}