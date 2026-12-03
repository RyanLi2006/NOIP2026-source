#include<bits/stdc++.h>
using namespace std;
#define int long long
const int M=1000000007,N=5005;
int n,k,a[N];
namespace brute{
    const int C=120000;
    int vis[C],pw[100],res;
    int get(vector<int> v){
        int s=0;
        for(int i=1;i<=n;i++){
            s=s*7+v[i];
        }
        return s;
    }
    vector<int> vec(int s){
        vector<int> v;
        for(int i=1;i<=n;i++)v.push_back(s%7),s/=7;
        v.push_back(0);
        reverse(v.begin(),v.end());
        return v;
    }
    void dfs(int u){
        vis[u]=1;
        vector<int> tmp=vec(u);
        int s=0;
        for(int it:tmp)s+=it;
        (res+=pw[s])%=M;
        for(int i=1;i<=n;i++)for(int j=i;j<=n;j++)for(int k=i;k<=j;k++){
            vector<int> v=tmp;
            for(int p=i;p<=j;p++)v[p]=k;
            int to=get(v);
            if(!vis[to])dfs(to);
        }
    }
    void solve(){
        pw[0]=1,res=0;
        for(int i=1;i<100;i++)pw[i]=pw[i-1]*k%M;
        vector<int> v(n+1,0);
        for(int i=1;i<=n;i++)v[i]=a[i];
        dfs(get(v)),cout<<res<<endl;
    }
}
main(){
    freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>k;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(n<=6){
            brute::solve();
        }
    }
}