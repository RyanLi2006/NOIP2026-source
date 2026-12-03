#include<bits/stdc++.h>
using namespace std;
#define int long long
void dd(int &ss){
	ss=0;
	char ch=getchar();int ff=1;
	while(ch<'0'||ch>'9'){if(ch=='-')ff=-1;ch=getchar();}
	while('0'<=ch&&ch<='9')ss=ss*10+ch-'0',ch=getchar();
	ss*=ff;
}
const int N=1e6+5;
int C,T;
long long ml[N][21],mr[N][21],sum[N];
int lg[N],a[N],x[N];
int n,q;
long long getl(int l,int r){
	int tt=lg[r-l+1];
	return max(ml[l][tt],ml[r-(1<<tt)+1][tt]);
}
long long getr(int l,int r){
	int tt=lg[r-l+1];
	return max(mr[l][tt],mr[r-(1<<tt)+1][tt]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	dd(C),dd(T);
	for(int i=2;i<=1000000;++i)lg[i]=lg[i/2]+1;
	while(T--){
		dd(n),dd(q);
		for(int i=1;i<=n;++i)dd(a[i]),sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;++i)dd(x[i]);
		for(int i=1;i<=n;++i)
		mr[i][0]=1ll*a[i]-sum[i-1],ml[i][0]=1ll*a[i]+sum[i];
		for(int j=1;j<=20;++j)
		for(int i=1;i+(1<<j)-1<=n;++i)
		mr[i][j]=max(mr[i][j-1],mr[i+(1<<(j-1))][j-1]),
		ml[i][j]=max(ml[i][j-1],ml[i+(1<<(j-1))][j-1]);
		while(q--){
			long long b;
			int ob,y,t;
			dd(ob),dd(y),dd(t);
			b=ob;
			if(y>x[n]){
				printf("%lld",b);
				if(q)printf(" ");
				continue;
			}
			int pos=lower_bound(x+1,x+n+1,y)-x;
			int posl=pos-1;
			int posr=pos;
			while(1){
				long long lst=b;
				int r=lower_bound(x+1,x+n+1,y+t+1)-x-1,l=posr;
				if(t<x[l]-y)break;
				while(l<=r){
					int mid=(l+r)>>1;
					if(b-sum[posr-1]>=getr(posr,mid))l=mid+1;
					else r=mid-1;
				}
				b+=sum[l-1]-sum[posr-1];
				t-=x[l]-y;
				if(t<=x[l]-y||l-1==n)break;
				t-=x[l]-y;
				posr=l;
				
				l=lower_bound(x+1,x+n+1,y-t)-x,r=posl;
				if(t<y-x[r])break;
				while(l<=r){
					int mid=(l+r)>>1;
					if(b+sum[posl]>=getl(mid,posl))r=mid-1;
					else l=mid+1;
				}
				b+=sum[posl]-sum[r];
				t-=y-x[r];
				if(t<=y-x[r]||r+1==1)break;
				t-=y-x[r];
				posl=r;
				
				if(b==lst)break;
			}
			printf("%lld",b);
			if(q)printf(" ");
		}
		puts("");
	}
}
