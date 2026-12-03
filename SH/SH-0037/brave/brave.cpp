#include<bits/stdc++.h>
using namespace std;
#define ll long long
int read(){
	char ch=getchar();
	int x=0;bool op=0;
	while(ch<'0' || ch>'9'){
		if(ch=='-')op=1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	if(op)x=-x;
	return x;
}
ll rread(){
	char ch=getchar();ll x=0;
	while(ch<'0' || ch>'9')ch=getchar();
	while(ch>='0' && ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x;
}
void write(ll x){
	if(x>=10)write(x/10);
	putchar(x%10+'0');
}
int c,t,n,q;
int a[500005],x[500005],lo[500005];
ll sum,pr[500005],ap[500005],aq[500005];
ll stp[500005][25],stq[500005][25];
inline ll ask1(int l,int r){
	int k=lo[r-l+1];
	return max(stp[l][k],stp[r-(1<<k)+1][k]);
}
inline ll ask2(int l,int r){
	int k=lo[r-l+1];
	return max(stq[l][k],stq[r-(1<<k)+1][k]); 
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	lo[1]=0;for(int i=2;i<=500000;i++)lo[i]=lo[i>>1]+1;
	while(t--){
		n=read();q=read();
		a[n+1]=x[n+1]=pr[n+1]=ap[n+1]=aq[n+1]=0;
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)x[i]=read();
		for(int i=1;i<=n;i++)pr[i]=pr[i-1]+a[i];sum=pr[n];
		for(int i=1;i<=n;i++)ap[i]=a[i]-pr[i-1],aq[i]=a[i]-(sum-pr[i]);
		for(int i=1;i<=n;i++)stp[i][0]=ap[i],stq[i][0]=aq[i];
		for(int i=1;i<=lo[n];i++)
			for(int j=1;j+(1<<i)-1<=n;j++)
				stp[j][i]=max(stp[j][i-1],stp[j+(1<<i-1)][i-1]),
				stq[j][i]=max(stq[j][i-1],stq[j+(1<<i-1)][i-1]);
		while(q--){
			ll b=read(),y=read();ll rt=rread();
			bool vis=(y==3);
			int l=1,r=n,ul=0,ur=0;
			while(l<=r){
				int mid=(l+r>>1);
				if(x[mid]<=y)l=mid+1,ul=mid;
				else r=mid-1;
			}
			ur=ul+1;
			while(ul!=0 || ur!=n+1){
				int nx=n+1;l=ur,r=n;
				while(l<=r){
					int mid=(l+r>>1);
					if(ask1(ur,mid)+pr[ul]<=b)l=mid+1;
					else r=mid-1,nx=mid;
				}
//				if(vis)printf("1* : %d %d %d\n",ul,ur,nx);
				if((nx==n+1 && x[n]-y>rt) || (nx!=n+1 && x[nx]-y>rt)){
					l=ur,r=min(nx,n);
					while(l<=r){
						int mid=(l+r>>1);
						if(x[mid]-y<=rt)l=mid+1;
						else r=mid-1,nx=mid;
					}
					ur=nx;
					break;
				}else if(nx==n+1){
					ur=nx;break;
				}else ur=nx,rt-=x[nx]-y,y=x[nx];
//				if(vis)printf("2* : %d %d %d\n",ul,ur,nx);
				nx=0,l=1,r=ul;
				while(l<=r){
					int mid=(l+r>>1);
					if(ask2(mid,ul)+sum-pr[ur-1]<=b)r=mid-1;
					else l=mid+1,nx=mid;
				}
//				if(vis)printf("3* : %d %d %d\n",ul,ur,nx);
				if((nx==0 && y-x[1]>rt) || (nx!=0 && y-x[nx]>rt)){
					l=max(1,nx),r=ul;
					while(l<=r){
						int mid=(l+r>>1);
						if(y-x[mid]<=rt)r=mid-1;
						else l=mid+1,nx=mid;
					}
					ul=nx;
					break;
				}else if(nx==0){
					ul=nx;break;
				}else ul=nx,rt-=y-x[nx],y=x[nx];
//				if(vis)printf("4* : %d %d %d\n",ul,ur,nx);
				if(b+pr[ur-1]-pr[ul]<a[ur] && b+pr[ur-1]-pr[ul]<a[ul])break;
			}
			write(b+pr[ur-1]-pr[ul]);
			if(q)putchar(' ');
		}
		putchar('\n');
	}
	return 0; 
}
