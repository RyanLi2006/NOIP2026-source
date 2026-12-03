#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5001,mod=1e9+7;
int n,p,a[N];
ll pw[25000001];
ll f[N][N],w[N][N];
bool fl[N][N];
ll g[N][2];
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    pw[0]=1;
    for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
    for(int i=1;i<=n;i++)for(int j=1;j<=n;j++)f[i][j]=0;
    for(int i=1;i<=n;i++)f[i][i]=pw[i];
    for(int len=2;len<=n;len++){
        for(int l=1,r=len;r<=n;l++,r++){
            for(int i=l+1;i<r;i++)
				f[l][r]=(f[l][r]+f[l+1][r]*pw[i]%mod+f[l][r-1]*pw[i]%mod-f[l+1][r-1]*pw[i]%mod*pw[i]%mod+mod)%mod;
            f[l][r]=(f[l][r]+f[l][r-1]*pw[l]%mod+f[l+1][r]*pw[r]%mod)%mod;
            for(int i=l;i<r;i++)f[l][r]=(f[l][r]+f[i+1][r]*pw[l*(i-l+1)]%mod)%mod;
            for(int i=l+1;i<=r;i++)
				f[l][r]=(f[l][r]+f[l][i-1]*pw[r*(r-i+1)]%mod-f[l+1][i-1]*pw[r*(r-i+1)]%mod*pw[l]%mod)%mod;
        }
    }
    for(int i=1;i<=n;i++)for(int j=1;j<=n;j++)fl[i][j]=0;
    for(int i=1;i<=n;i++)fl[i][i]=(a[i]==i);
    for(int len=2;len<=n;len++){
        for(int l=1,r=len;r<=n;l++,r++){
            if(l<=a[l]&&a[l]<=r)fl[l][r]|=fl[l+1][r];
            if(l<=a[r]&&a[r]<=r)fl[l][r]|=fl[l][r-1];
        }
    }
    for(int i=1;i<=n;i++){
        w[i][i]=pw[a[i]];
        for(int j=i+1;j<=n;j++)w[i][j]=w[i][j-1]*pw[a[j]]%mod;
    }
    g[0][0]=g[0][1]=1;
    for(int i=1;i<=n;i++)g[i][0]=g[i][1]=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            g[i][0]=(g[i][0]+g[j-1][1]*f[j][i]%mod)%mod;
            if(!fl[j][i])g[i][1]=(g[i][1]+g[j-1][0]*w[j][i]%mod)%mod;
        }
    }
    cout<<(g[n][0]+g[n][1])%mod<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int TID,_;
    cin>>TID>>_;
    while(_--)solve();
	return 0;
}
