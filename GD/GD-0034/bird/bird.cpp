#include<bits/stdc++.h>
using namespace std;
const int N=5005,N2=2.5e7+5,mod=1e9+7;
int c,t,n,p,a[N],f[N],ff[N],g[N],h[N],pw[N2],qzh[N2];
signed main(){
//	freopen("bird1.in","r",stdin);
//	freopen("bird1.out","w",stdout);
	
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]),h[i]=0;
		pw[0]=1;
		for(int i=1;i<=n*n;i++)
			pw[i]=1ll*pw[i-1]*p%mod;
		for(int i=1;i<=n;i++)
			qzh[i]=(qzh[i-1]+pw[i])%mod;
//		f[1]=p,f[0]=1;
//		for(int i=2;i<=n;i++)
//			f[i]=1ll*f[i-1]*qzh[i]%mod;
		g[0]=1,ff[0]=1;
		for(int i=1;i<=n;i++){
			g[i]=1ll*g[i-1]*qzh[i]%mod;
			ff[i]=(1ll*g[i-1]*pw[i])%mod;
			if(i==1)ff[i]=0;
			if(i>=3){
				for(int j=2;j<=i-1;j++)
					ff[i]=(ff[i]+1ll*g[j-2]*ff[i-j+1]%mod*qzh[i-j]%mod*pw[(j-2)*])
			}
//			if(i==3)cout<<g[i]<<"sdia\n";
			for(int j=0;j<i;j++)
				g[i]=(g[i]+1ll*g[j]*ff[i-j]%mod*pw[(i-j)*j])%mod;
		}
		for(int i=0;i<=n;i++){
			cout<<i<<' '<<f[i]<<' '<<g[i]<<' '<<ff[i]<<endl;
		}
		h[0]=1;
		for(int i=1;i<=n;i++){
			if(a[i]<i)
				for(int j=a[i];j<i;j++){
					if(a[j]>j&&a[j]<i)continue;
					h[i]=(h[i]+1ll*h[j]*g[i-j-1]%mod*pw[(i-j-1)*j])%mod;
				}
			if(a[i]>i)
				for(int j=0;j<i;j++){
					if(a[j]>j&&a[j]<i)continue;
					h[i]=(h[i]+1ll*h[j]*g[i-j-1]%mod*pw[(i-j-1)*j])%mod;
				}
		}
		int ans=0;
		for(int i=0;i<=n;i++){
			if(a[i]>i)continue;
			ans=(ans+1ll*h[i]*g[n-i]%mod*pw[(n-i)*i])%mod;
			cout<<i<<':'<<h[i]*g[n-i]%mod*pw[(n-i)*i]<<endl;
		}
		printf("%d\n",ans);
	}
	
	return 0;
}
