#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
    int x=0,f=0,ch=getchar();
    while(!isdigit(ch)) f|=ch=='-',ch=getchar();
    while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return f?-x:x;
}
const int mod=1e9+7;
int ccc,T;
int n,p;
const int N=505;
int a[N];
int dp[N][N];
int pw[N];
int ans;
queue<int>q;
int pw1[20];
bool vis[666667];
int num() {
    int res=0;
    for(int i=n;i>=1;--i) res=res*10+a[i];
    return res;
}
int f(int x) {
    int res=0;
    for(int i=1;i<=n;i++) {
        res+=(x%pw1[i])/pw1[i-1];
        res%=mod;
    }
    //cout<<x<<' '<<pw[res]<<'\n';
    return pw[res];
}
signed main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>ccc>>T;
    pw1[0]=1;
    for(int i=1;i<=7;i++) pw1[i]=pw1[i-1]*10;
    while(T--) {
        memset(vis,false,sizeof(vis));
        n=read(),p=read();
        pw[0]=1;for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
        for(int i=1;i<=n;i++) a[i]=read();
        q.push(num());
        ans=0;
        vis[q.front()]=1;
        //cout<<'\n';
        //cout<<q.front()<<'\n';
        while(!q.empty()) {
            int t=q.front();q.pop();
            ans+=f(t);
            ans%=mod;
            //cout<<t<<'\n';
            for(int i=1;i<=n;i++) {
                for(int l=1;l<=i;l++) {
                    for(int r=i;r<=n;r++) {
                        int pos=t;
                        //cout<<t<<' '<<pos<<'\n';
                        for(int k=l;k<=r;k++) {
                            pos=pos/pw1[k]*pw1[k]+(pos%pw1[k-1])+i*pw1[k-1];
                        }
                        //cout<<666<<'\n';
                        if(vis[pos]) continue;
                        vis[pos]=true;
                        //cout<<pos<<'\n';
                        q.push(pos);
                        //ans+=f(pos);
                    }
                }
            }
        }
        cout<<ans<<'\n';
        //cout<<'\n'<<'\n'<<'\n'<<'\n';
    }
    return 0;
}
/*

0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
