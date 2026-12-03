#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	for(;c<'0'||c>'9';c=getchar()) if(c=='-') f=-1;
	for(;c>='0'&&c<='9';c=getchar()) x=(x<<3)+(x<<1)+(c^48);
	return x*f;
}
const int N=5e5+10,inf=1e18;
int a[N],pos[N],sum[N],val1[N][20],val2[N][20];
inline void work(){
	int n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) pos[i]=read();
	pos[n+1]=inf,pos[0]=-inf;
	for(int i=1;i<=n;i++){
		val1[i][0]=val2[i][0]=a[i];
	}
	for(int j=1;j<20;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			val1[i][j]=max(val1[i][j-1],val1[i+(1<<(j-1))][j-1]-(sum[i+(1<<(j-1))-1]-sum[i-1]));
		}
	}
	for(int j=1;j<20;j++){
		for(int i=n;i-(1<<j)+1>=1;i--){
			val2[i][j]=max(val2[i][j-1],val2[i-(1<<(j-1))][j-1]-(sum[i]-sum[i-(1<<(j-1))]));
		}
	}
	while(q--){
		int k=read(),p=read(),t=read(),l=lower_bound(pos,pos+n+2,p)-pos-1,r=l+1;
		if(r==n+1){
			cout <<k<<" ";
			continue;
		}
		while(1){
			if(pos[r]-p>t) break;
			else t-=pos[r]-p,p=pos[r];
			for(int i=19;i>=0;i--){
				if(r+(1<<i)>n) continue;
				if(pos[r+(1<<i)]-p>t) continue;
				if(val1[r][i]<=k) t-=pos[r+(1<<i)]-p,p=pos[r+(1<<i)],k+=sum[r+(1<<i)-1]-sum[r-1],r+=(1<<i);
			}
			if(a[r]<=k){
				k+=a[r]; 
				break;
			}
			bool f=0;
			if(p-pos[l]>t) break;
			else t-=p-pos[l],p=pos[l];
			for(int i=19;i>=0;i--){
				if(l-(1<<i)<1) continue;
				if(p-pos[l-(1<<i)]>t) continue;
				if(val2[l][i]<=k) f=1,t-=p-pos[l-(1<<i)],p=pos[l-(1<<i)],k+=sum[l]-sum[l-(1<<i)],l-=(1<<i);
			}
			if(a[l]<=k){
				k+=a[l];
				break;
			}
			if(!f) break;
		}
		cout <<k<<" ";
	}
	cout <<"\n";
	for(int i=0;i<=n+1;i++){
		for(int j=0;j<20;j++) val1[i][j]=val2[i][j]=0;
		sum[i]=a[i]=pos[i]=0;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),T=read();
	while(T--) work();
	return 0;
}
/*
开 O2，brave10 要 0.7s。

100 pts
*/