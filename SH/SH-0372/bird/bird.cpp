#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
const int N=5010;
const int mod=1e9+7;
int n,p;
int a[N];
int pw[N*N];
int f[N],g[N];
inline void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	pw[0]=1;
	for(int i=1;i<=n*n;i++)
		pw[i]=1ll*pw[i-1]*p%mod;
	f[0]=1,f[1]=pw[1];
	for(int len=2;len<=n;len++){
		for(int i=1;i<=len;i++){
			for(int j=1;j<=len;j++)
				g[i]=0;
			g[i]=pw[i*i];
			for(int j=i+1;j<=len;j++){
				for(int k=i;k<=j-1;k++)
					(g[j]+=1ll*g[k]*pw[k*(j-k-1)]%mod*f[j-k-1]%mod)%=mod;
				g[j]=1ll*g[j]*pw[i]%mod;
			}
			for(int j=i;j<=len;j++)
				(f[len]+=1ll*g[j]*pw[i*(len-j)]%mod*f[len-j]%mod)%=mod;
		}
	}
	for(int i=1;i<=n;i++)
		g[i]=0;
	g[0]=1;
	for(int i=1;i<=n;i++){
		g[i]=pw[a[i]];
		for(int j=0;j<=i-1;j++)
			(g[i]+=1ll*g[j]*pw[j*(i-j-1)]%mod*f[i-j-1]%mod)%=mod;
	}
	int ans=0;
	for(int i=0;i<=n;i++)
		(ans+=1ll*g[i]*pw[i*(n-i)]%mod*f[n-i]%mod)%=mod;
	cout<<ans<<endl;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	int c,T;
	cin>>c>>T;
	while(T--)
		solve();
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

3
28
19
*/