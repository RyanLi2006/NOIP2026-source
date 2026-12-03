#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+5,M=1e6+5,mod=1e9+7;
int C,t,n,a[N],c[N],vis[M],mm[N];
ll p,re,mi[N];
void bfs(){
    re=0;
    queue<int> q;
    int x=1;
    for(int i=1;i<=n;i++) x*=(n+1);
    for(int i=0;i<x;i++) vis[i]=0;
    int s=0;
    for(int i=1;i<=n;i++){
        s=s*(n+1)+a[i];
    }
    vis[s]=1;
    q.push(s);
    mm[0]=1;
    for(int i=1;i<=n;i++){
        mm[i]=mm[i-1]*(n+1);
    }
    while(!q.empty()){
        int x=q.front(),ts=x;
        q.pop();
        for(int i=n;i>=1;i--){
            c[i]=x%(n+1);
            x/=(n+1);
        }
        ll s=1;
        for(int i=1;i<=n;i++){
            s=s*mi[c[i]]%mod;
        }
        re=(re+s)%mod;
        for(int i=1;i<=n;i++){
            for(int l=1;l<=i;l++){
                int cnt=ts;
                for(int r=l;r<=n;r++){
                    cnt=cnt-c[r]*mm[n-r]+i*mm[n-r];
                    if(r>=i&&vis[cnt]==0){
                        q.push(cnt);
                        vis[cnt]=1;
                    }
                }
            }
        }
    }
    cout<<re<<'\n';
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>t;
    while(t--){
        cin>>n>>p;
        mi[0]=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            mi[i]=mi[i-1]*p%mod;
        }
        if(n<=6){
            bfs();
            continue;
        }
    }
    return 0;
}