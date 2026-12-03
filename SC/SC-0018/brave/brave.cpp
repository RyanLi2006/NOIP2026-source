#include<bits/stdc++.h>
#define int long long
#define pb push_back
#define il inline
#define re register
#define pii pair<int,int>
#define fs first
#define sc second
using namespace std;
il int read()
{
	re int x=0;
	re int ff=1;
	re char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')ff=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*ff;
}
il void write(re int x)
{
	if(x>9)write(x/10);
	putchar(x%10+'0');
	return;
}
const int N=5e5+6;
int t,n,m,a[N],b[N],L[N],R[N],q[N],sum[N];
il int query(re int l,re int r,re int x)
{
	re int awa=r;
	while(l<=r){
		re int mid=l+r>>1;
		if(a[q[mid]]>x)
			awa=mid,r=mid-1;
		else
			l=mid+1;
	}
	return q[awa];
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(),t=read();
	re int cnt=0;
	while(t--){cnt++;
		n=read(),m=read();
		for(re int i=1;i<=n;i++)
			a[i]=read(),sum[i]=sum[i-1]+a[i];
		for(re int i=1;i<=n;i++)
			b[i]=read();
		re int l=n,r=n;q[n]=0,a[0]=2e9+1;
		for(re int i=n;i;i--){
			while(a[q[l]]<=a[i])l++;
			R[i]=query(l,r,a[i]<<1),q[--l]=i;
		}l=r=n,q[n]=0;
		for(re int i=1;i<=n;i++){
			while(a[q[l]]<=a[i])l++;
			L[i]=query(l,r,a[i]<<1),q[--l]=i;
		}
		while(m--){
			re int x,y,w;
			x=read(),y=read(),w=read();
			re int r=upper_bound(b+1,b+1+n,y)-b,l=r-1;
			while(1){
				re bool flag=0;
				if(r>n)break;
				w-=b[r]-y;
				while(a[r]<=x){
					re int nt=R[r];
					if(!nt){
						if(w>=b[n]-b[r])
							x+=sum[n]-sum[r-1];
						else
							w+=b[r],x+=sum[upper_bound(b+r,b+n+1,w)-b-1]-sum[r-1];
						r=-1;
						break;
					}
					else{
						if(w>=b[nt]-b[r])
							x+=sum[nt-1]-sum[r-1];
						else{
							w+=b[r],x+=sum[upper_bound(b+r,b+nt+1,w)-b-1]-sum[r-1];
							r=-1;
							break;
						}
						w-=b[nt]-b[r];
						if(w<0)break;
					}
					flag=1,r=nt;
				}w-=b[r]-y,w-=y-b[l];
				if(r<0||w<0)break;
				while(a[l]<=x){
					re int nt=L[l];
					if(!nt){
						if(w>=b[l]-b[1])
							x+=sum[l];
						else
							w=b[l]-w,x+=sum[l]-sum[lower_bound(b+1,b+1+l,w)-b-1];
						l=-1;
						break;
					}
					else{
						if(w>=b[l]-b[nt])
							x+=sum[l]-sum[nt];
						else{
							w=b[l]-w,x+=sum[l]-sum[lower_bound(b+1,b+1+l,w)-b-1];
							l=-1;
							break;
						}
						w-=b[l]-b[nt];
						if(w<0)break;
					}
					flag=1,l=nt;
				}w-=y-b[l];
				if(!flag||w<=0||l<0)break;
			}
			write(x),putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
