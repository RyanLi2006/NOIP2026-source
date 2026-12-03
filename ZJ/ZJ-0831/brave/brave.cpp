#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+5;
int c,T,n,q;
int a[maxn],x[maxn];
int read(){
	int tot=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9')tot=tot*10+ch-'0',ch=getchar();
	return tot*f;
}
bool vis[maxn];
int f[maxn];
void clea(){
	for(int i=1;i<=n;i++){
		vis[i]=0;f[i]=-1;
	}
}
int h[maxn],sum[maxn];
int ans[maxn];
struct GYY{
	int b,y,r,id;
	bool operator <(const GYY &B)const{return b<B.b;}
}p[maxn];
void work(){
	while(T--){
		n=read();q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			h[i]=a[i]-sum[i-1];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)x[i]=read();
		for(int i=1;i<=q;i++){
			p[i].b=read();p[i].y=read();p[i].r=read();
			p[i].id=i;
		}
		sort(p+1,p+1+q);
		for(int i=1,j=1;i<=q;i++){
			while(j<=n&&h[j]<=p[i].b)j++;
			if(x[j-1]-p[i].y>p[i].r){
				int k=upper_bound(x+1,x+1+n,p[i].y+p[i].r)-x-1;
				ans[p[i].id]=sum[k]+p[i].b;
//				cout<<"&*&*"<<endl;
			}
			else ans[p[i].id]=sum[j-1]+p[i].b;
		}
		for(int i=1;i<=q;i++){
			if(i==q)printf("%lld\n",ans[i]);
			else printf("%lld ",ans[i]);
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();T=read();
	x[0]=-1e9-1;
	if(c>=15&&c<=17){
		work();exit(0);
	}
	while(T--){
		n=read();q=read();
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)x[i]=read();
		while(q--){
			clea();
			int b=read(),y=read(),r=read();
			int i=upper_bound(x+1,x+1+n,y)-x;
			int t=1,pos=y;
			while(i>=1&&i<=n){
				r-=abs(x[i]-pos);
				if(r<0)break;
				pos=x[i];
				if(vis[i]){i+=t;continue;}
				if(b>=a[i]){
					b+=a[i];
					vis[i]=1;
					i+=t;
				}
				else{
					if(f[i]==b)break;
					f[i]=b;
					t=-t;i+=t;
				}
			}
			if(q==0)printf("%lld\n",b);
			else printf("%lld ",b);
		}
	}
	return 0;
}