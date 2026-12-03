#include<bits/stdc++.h>
using namespace std;
long long ct,t,n,p,f[5005],g[5005],h[5005],w[5005],pz[5005],ps[5005],hs[5005],a[5005];
long long hb[5005],wb[5005];
long long cf[3000006];
const long long mod=1e9+7;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>ct>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=0;i<=n+1;i++){
			f[i]=g[i]=h[i]=w[i]=hb[i]=wb[i]=0;
		}
		ps[0]=1;
		for(int i=1;i<=n+1;i++){
			ps[i]=ps[i-1]*p%mod;
			hs[i]=(hs[i-1]+ps[i])%mod;
		}
		cf[0]=1;
		for(int i=1;i<=(n+1)*(n+1);i++){
			cf[i]=cf[i-1]*p%mod;
		}
		pz[0]=1;
		for(int i=1;i<=n+1;i++){
			pz[i]=pz[i-1]*i%mod;
		}
		h[0]=1;
		w[0]=1;
		hb[0]=1;
		wb[0]=1;
		for(int i=1;i<=n+1;i++){
			hb[i]=1;
			wb[i]=1;
			for(int j=1;j<=i;j++){
				hb[i]=hb[i]*(hs[i]-hs[j-1]+mod)%mod;
			}
			for(int j=i;j>=1;j--){
				wb[i]=wb[i]*hs[j]%mod;
			}
			h[i]=hb[i];
			for(int j=1;j<=i-1;j++){
				h[i]=(h[i]-h[j]*hb[i-j]%mod*cf[j*(i-j)]%mod+mod)%mod;
			}
			w[i]=wb[i];
			for(int j=1;j<=i-1;j++){
				w[i]=(w[i]-w[j]*wb[i-j]%mod*cf[j*(i-j)]%mod+mod)%mod;
			}
			//cout<<i<<" "<<h[i]<<" "<<w[i]<<'\n';
		}
		g[0]=1;
		for(int i=0;i<=n;i++){
			for(int j=i+1;j<=n+1;j++){
				if(j==i+1){
					g[j]=(g[j]+g[i]*cf[i+1])%mod;
				}
				else{
					g[j]=(g[j]+g[i]*(h[j-i]+w[j-i])%mod*cf[i*(j-i)])%mod;
				}
			}
		}
		cout<<g[n]<<'\n';
		f[0]=1;
		for(int i=0;i<=n;i++){
			for(int j=i+1;j<=n+1;j++){
				if(j==i+1){
					f[j]=(f[j]+f[i])%mod;
				}
				else{
					f[j]=(f[j]+f[i]*g[j-i-1]%mod*cf[i*(j-i+1)])%mod;
				}
			}
		}
		//cout<<h[n+1]<<" "<<w[n+1]<<'\n';
		cout<<f[n+1]<<'\n';
	}
	return 0;
}
