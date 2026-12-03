#include<bits/stdc++.h>

using namespace std;

inline long long read() {
	long long x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9') {
		if(c=='-') f=-f;
		c=getchar();
	}
	while(c>='0'&&c<='9') x=x*10+c-'0',c=getchar();
	return x*f;
}
int c,T,n,q,A[500005],x[500005],y[500005],ST[21][1000005],tot,Log[1000005];
long long B[500005],dis[500005],lsh[1000005],sum[1000005];
inline int query(int l,int r) {
	int k=Log[r-l+1];
	return max(ST[k][l],ST[k][r-(1<<k)+1]);
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	for(int i=2;i<=1000000;i++) Log[i]=Log[i>>1]+1;
	while(T--) {
		n=read(),q=read(),tot=0;
		for(int i=1;i<=n;i++) A[i]=read();
		for(int i=1;i<=n;i++) x[i]=read(),lsh[++tot]=x[i];
		for(int i=1;i<=q;i++) B[i]=read(),y[i]=read(),dis[i]=read(),lsh[++tot]=y[i];
		sort(lsh+1,lsh+tot+1),tot=unique(lsh+1,lsh+tot+1)-lsh-1;
		for(int i=1;i<=n;i++) x[i]=lower_bound(lsh+1,lsh+tot+1,x[i])-lsh;
		for(int i=1;i<=q;i++) y[i]=lower_bound(lsh+1,lsh+tot+1,y[i])-lsh;
		for(int i=1;i<=tot;i++) ST[0][i]=sum[i]=0;
		for(int i=1;i<=n;i++) ST[0][x[i]]=A[i],sum[x[i]]=A[i];
		for(int i=1;i<=tot;i++) sum[i]+=sum[i-1];
		for(int i=1;(1<<i)<=tot;i++) for(int j=1;j+(1<<i)-1<=tot;j++) ST[i][j]=max(ST[i-1][j],ST[i-1][j+(1<<(i-1))]);
		lsh[tot+1]=1e18,lsh[0]=-1e18;
		for(int i=1;i<=q;i++) {
			int L=y[i],R=y[i],p=y[i],flag=1,Flag=0;
			while(dis[i]>=0) {
				if(flag==1) {
					while(1) {
						long long now=B[i],l=R,r=tot,pos=R-1;
						while(l<=r) {
							int mid=(l+r)>>1;
							if(lsh[p]+dis[i]>=lsh[mid]&&query(R,mid)<=B[i]) pos=mid,l=mid+1;
							else r=mid-1;
						}
						B[i]+=sum[pos]-sum[R-1],dis[i]-=(lsh[pos+1]-lsh[p]);
						if(dis[i]<0) break;
						p=R=pos+1;
						if(now==B[i]) {
							flag*=-1;
							if(Flag) dis[i]=-1e18;
							Flag=1;
							break;
						}
						Flag=0;
					}
				}
				else {
					while(1) {
						long long now=B[i],l=1,r=L,pos=L+1;
						while(l<=r) {
							int mid=(l+r)>>1;
							if(lsh[p]-dis[i]<=lsh[mid]&&query(mid,L)<=B[i]) pos=mid,r=mid-1;
							else l=mid+1;
						}
						B[i]+=sum[L]-sum[pos-1],dis[i]-=(lsh[p]-lsh[pos-1]);
						if(dis[i]<0) break;
						p=L=pos-1;
						if(now==B[i]) {
							flag*=-1;
							if(Flag) dis[i]=-1e18;
							Flag=1;
							break;
						}
						Flag=0;
					}
				}
			}
			printf("%lld",B[i]);
			if(i!=q) printf(" ");
		}
		printf("\n");
	}
	return 0;
}