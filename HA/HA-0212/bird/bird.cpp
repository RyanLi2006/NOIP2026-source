#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mods=1e9+7;
int op,t,dp1[N],dp2[N],f[N],g[N][2],n,k,w[N],pw[N],pp[N],qz[N];
int gt(int x){
	return pp[x/n]*pw[x%n]%mods;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>op>>t;
	while(t--){
		cin>>n>>k;
		pw[0]=1;pp[0]=1;
		for(int i=1;i<=n;i++)cin>>w[i],pw[i]=pw[i-1]*k%mods;
		for(int i=1;i<=n;i++)pp[i]=pp[i-1]*pw[n]%mods;
		for(int i=1;i<=n;i++)qz[i]=(qz[i-1]+pw[i])%mods;
		memset(f,0,sizeof(f));
		memset(g,0,sizeof(g));
		memset(dp1,0,sizeof(dp1));
		memset(dp2,0,sizeof(dp2));
		g[0][0]=f[0]=1;
		for(int i=1;i<=n;i++){
			for(int j=0;j<i;j++){
				g[i][0]-=(g[i-j-1][1]+g[i-j-1][0]*(qz[i]-qz[i-j-1]))%mods*f[j]%mods*gt((i-j)*j)%mods;
				g[i][1]-=(g[i-j-1][1]+g[i-j-1][0]*(qz[i]-qz[i-j-1]))%mods*f[j]%mods*gt((i-j)*j)%mods*(qz[i]-qz[i-j])%mods;
			}
			f[i]=-g[i][0]%mods;
			g[i][0]+=f[i];
			g[i][1]+=f[i]*qz[i]%mods;
			g[i][0]%=mods;
			g[i][1]%=mods;
		}
		dp1[0]=1;
		int res=0;
		for(int i=1;i<=n;i++){
			dp1[i-1]%=mods;dp2[i-1]%=mods;
			for(int k=i;k<=n;k++){
				int v=f[k-i]*gt((i-1)*(k-i))%mods*pw[w[k]]%mods;
				if(w[i-1]>=k){
					if(w[k]<=i-1){
						dp1[k]+=dp2[i-1]*v%mods;
					}else{
						dp2[k]+=dp2[i-1]*v%mods;
					}
				}
				if(w[k]<=i-1){
					dp1[k]+=dp1[i-1]*v%mods;
				}else{
					dp2[k]+=dp1[i-1]*v%mods;
				}
			}
			res+=dp1[i-1]*f[n-i+1]%mods*gt((i-1)*(n-i+1))%mods;
		}
		res+=dp1[n];
		cout<<(res%mods+mods)%mods<<"\n";
	}
}
//11:38
