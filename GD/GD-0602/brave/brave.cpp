#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10,Mx=1e9,Mn=-1e9;
int c,t,n,q,p;
ll a[N],x[N],m[N],pre[N][30],nxt[N][30],sum[N];
void ck(int n){
	while(n){
		n>>=1;
		p++;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%d %d",&n,&q);
		ck(n);
		//printf ("%d\n",p);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		x[0]=Mn,x[n+1]=Mx;
		for(int i=1;i<=n+1;i++)m[i]=m[i]-m[i-1],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)nxt[i][0]=m[i+1];
		for(int k=1;k<p;k++)
			for(int i=1;i<=n;i++)nxt[i][k]=max(nxt[i][k-1],nxt[i+(1<<(k-1))][k-1]);
		for(int i=1;i<=n+1;i++)m[i]=m[i+1]-m[i];
		for(int i=1;i<=n;i++)pre[i][0]=m[i+1];
		for(int k=1;k<p;k++)
			for(int i=1;i<=n;i++)pre[i][k]=max(pre[i][k-1],pre[i+(1<<(k-1))][k-1]);
		while(q--){
			ll b,r,y;
			scanf("%lld %lld %lld",&b,&y,&r);
			int id=lower_bound(x+1,x+n+1,y)-x;
			//printf("aa%lld %d\n",b,id);
			int idl=id,idr=id;
			r-=x[id]-y;
			while(r>=0&&id<=n&&id>=1){
				if(r<0)break;
				if(b>=a[id]){
					for(int i=p-1;i>=0;i--){
						int to=min(id+(1<<i),n+1);
						if(b>=nxt[id][i]&&r>=x[to]-x[id]&&id<=n){
							r-=x[to]-x[id];
							id=to;
							
						}
					}
					b+=sum[id]-sum[idl-1];
					idr=id;
				}
				else idr=id-1;
				//printf("%lld %d %lld\n",b,id,r);
				r-=x[id+1]-x[idl-1];
				if(r<0||id>=n)break;
				id=idl-1;
				//printf("%lld %d %lld\n",b,id,r);
				if(b>=a[id]){
					for(int i=p-1;i>=0;i--){
						int to=max(id-(1<<i),0);
						if(b>=nxt[id][i]&&r>=x[id]-x[to]&&id>=1){
							r-=x[id]-x[to];
							id=to;
							
						}
					}
					b+=sum[idl-1]-sum[id-1];
					idl=id;
				}
				else idl=id+1;
				if(idl>idr)break;
				r-=x[idr+1]-x[id-1];
				
				//printf("%lld %d %lld\n",b,id,r);
				if(r<0||id<=0)break;
				id=idr+1;
				
			}
			//printf("bb%lld %d %lld\n",b,id,r);
			printf("%lld ",b);
		
		}
		printf("\n");
	}
	return 0;
}
