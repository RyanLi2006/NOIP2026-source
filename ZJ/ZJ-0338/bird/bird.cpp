#include<bits/stdc++.h>
#define int long long
using namespace std;

namespace YJR{
int read(){
    int ret=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){if(ch=='-') f=-f;ch=getchar();}
    while(isdigit(ch)) ret=ret*10+ch-'0',ch=getchar();
    return ret*f;
}

const int mod=1e9+7;
int T,n,p;
vector<int> lst;
map<vector<int>,bool> vis;
void dfs(vector<int> now){
    for(int mid=1;mid<=n;mid++)
    for(int l=mid;l>=1;l--)
    for(int r=mid;r<=n;r++){
        vector<int> tmp=now;
        for(int i=l;i<=r;i++){
            tmp[i-1]=mid;
        }
        if(vis[tmp]) continue;
        vis[tmp]=1;
        dfs(tmp);
    }
}
map<int,int> cnt;

int qpow(int x,int v){
    int res=1,t=x;
    while(v){
        if(v%2==1) (res*=t)%=mod;
        (t*=t)%=mod;
        v/=2;
    }
    return res;
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    read(),T=read();
    while(T--){
        lst.clear();cnt.clear();vis.clear();
        n=read(),p=read();
        for(int i=1;i<=n;i++) lst.push_back(read());
        dfs(lst);
        int ans=0;
        for(auto it:vis){
            int res=0;
            for(auto i:it.first) res+=i;
            cnt[res]++;
        }
        for(auto it:cnt)
            (ans+=it.second*qpow(p,it.first)%mod)%=mod;
        cout<<ans<<endl;
    }
    return 0;
}
}

signed main(){return YJR::main();}
//g++ -O2 -std=c++14 -static bird.cpp -o bird