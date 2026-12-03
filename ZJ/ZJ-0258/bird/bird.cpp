#include <bits/stdc++.h>
// #define BIG
#define MID
#ifdef BIG
#define int __int128
#endif
#ifdef MID
#define int long long
#endif
using namespace std;
const int mod=1e9+7;
int T,n,p;
inline int read(){
    int ret=0,f=1;
    char c=getchar();
    while(!isdigit(c)){if(c=='-')f=-f;c=getchar();}
    while(isdigit(c)){ret=ret*10+c-'0';c=getchar();}
    return ret*f;
}
inline void write(int x){
    if(x<0)putchar('-'),x=-x;
    if(x>9)write(x/10);
    putchar(x%10+'0');
}
inline void writesp(int x){write(x),putchar(' ');}
inline void writeln(int x){write(x),putchar('\n');}
inline int qpow(int a,int b=mod-2,int p=mod){
    int res=1;
    for(;b;b>>=1,a=a*a%p)
        if(b&1)res=res*a%p;
    return res;
}
inline int solve(int n,vector<int> &s){
    map<vector<int>,bool> vis;
    queue<vector<int>> que;
    que.push(s),vis[s]=1;
    while(!que.empty()){
        vector<int> u=que.front();que.pop();
        for(int i=1;i<=n;i++){
            for(int l=1;l<=i;l++){
                for(int r=i;r<=n;r++){
                    vector<int> nxt=u;
                    for(int j=l-1;j<=r-1;j++)nxt[j]=i;
                    if(!vis[nxt])vis[nxt]=1,que.push(nxt);
                }
            }
        }
    }
    int ans=0;
    for(auto i:vis){
        int sum=0;
        for(auto x:i.first)sum+=x;
        ans=(ans+qpow(p,sum))%mod;
    }
    return ans;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    read(),T=read();
    while(T--){
        n=read(),p=read();vector<int> s;
        for(int i=1;i<=n;i++)s.push_back(read());
        writeln(solve(n,s));
    }
    return 0;
}
/*
cd E:/ZJ-0258/bird
g++ bird.cpp -o bird -O2 -Wall "-Wl,--stack=2000000000"
.\bird.exe
*/