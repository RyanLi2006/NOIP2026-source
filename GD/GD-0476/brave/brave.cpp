#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long b,y,tim;
long long x[500005],a[500005],sum[500005],val[500005],Max[500005];
inline long long read(){
	long long num=0,f=1; 
	char c;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		num=num*10+c-'0';
		c=getchar();
	}
	return num*f;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	cin>>c>>t;
	c=read(),t=read();
	while(t--){
//		cin>>n>>q;
		n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;i++) val[i]=a[i]-sum[i-1];
			Max[1]=val[1];
			for(int i=2;i<=n;i++) Max[i]=max(Max[i-1],val[i]);
		}
		while(q--){
			b=read(),y=read(),tim=read();
			if(c>=15&&c<=17){
				long long l=1,r=n,mid,pos=n+1,pos2=0;
				while(l<=r){
					mid=(l+r)>>1;
					if(Max[mid]>b){
						pos=mid;
						r=mid-1;
					}
					else l=mid+1;
				}
				l=1,r=n;
				while(l<=r){
					mid=(l+r)>>1;
					if(x[mid]-y<=tim){
						pos2=mid;
						l=mid+1;
					}
					else r=mid-1;
				}
				printf("%lld ",b+sum[min(pos-1,pos2)]);
				continue;
			}
			long long l=1,r=n,pos=0,mid;
			while(l<=r){
				mid=(l+r)>>1;
				if(x[mid]<=y) l=mid+1,pos=mid;
				else r=mid-1;
			}
			if(pos==n){
				printf("%lld ",b);
				continue;
			}
			l=pos,r=pos+1;
			bool flag=1;
			while(1){
				if(b<a[l]&&b<a[r]) break;
				if(flag){
					if(r>n||x[r]-y>tim) break;
					tim-=x[r]-y;
					y=x[r];
					if(b>=a[r]){
						b+=a[r];
						r++;
					}
					else flag=0;
				}
				else{
					if(l<1||y-x[l]>tim) break;
					tim-=y-x[l];
					y=x[l];
					if(b>=a[l]){
						b+=a[l];
						l--;
					}
					else flag=1;
				}
			}
			printf("%lld ",b);
		}
		putchar('\n');
	}
}
/*
15 1
5 2
1 2 5 1 9 
1 10 15 20 25
0 0 2
5 0 5
*/
