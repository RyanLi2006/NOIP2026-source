#include <bits/stdc++.h>
using namespace std;
#define LL long long

#define N 5007
#define NN 500007
#define mod 1000000007

namespace RTA{
    int n,p[N*N],a[N],Ans,b[N],pwn[12];
    bitset<NN>vis;
    void main(){
        cin>>n>>p[1];
        pwn[0]=1;
        for(int i=1;i<=9;i++) pwn[i]=pwn[i-1]*(n+1);
        p[0]=1;
        for(int i=2;i<=n*n;i++) p[i]=p[i-1]*1ll*p[1]%mod;
        int st=0;
        for(int i=1;i<=n;i++) cin>>a[i],st+=a[i]*pwn[i-1];
        for(int i=0;i<pwn[n];i++) vis[i]=0;
        queue<int>q;
        vis[st]=1,q.push(st);
        while(!q.empty()){
            int u=q.front();q.pop();
            for(int x=1;x<=n;x++)
                for(int l=1;l<=x;l++)
                    for(int r=x;r<=n;r++){
                        int v=u;
                        for(int i=l;i<=r;i++) v-=v/pwn[i-1]%(n+1)*pwn[i-1];
                        for(int i=l;i<=r;i++) v+=x*pwn[i-1];
                        if(!vis[v]) vis[v]=1,q.push(v);
                    }
        }
        int Ans=0;
        for(int i=0;i<pwn[n];i++)
            if(vis[i]){
                int s=0,_=i;
                while(_) s+=_%(n+1),_/=(n+1);
                Ans=(Ans+p[s])%mod;
            }
        cout<<Ans<<'\n';
    }
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    int c,t;
    cin>>c>>t;
    while(t--) RTA::main();

    return 0;
}