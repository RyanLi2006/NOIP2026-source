#include<bits/stdc++.h>
using namespace std;
const int N=500011;
int C,T,n,q,a[N],lg[N];
long long s[N],f[21][N],f2[21][N],b[N];
long long query(int l,int r){
	if(l>r)return -(1ll<<59);
	int d=lg[r-l+1];
	return max(f[d][l],f[d][r-(1<<d)+1]);
}
long long query2(int l,int r){
	if(l>r)return -(1ll<<59);
	int d=lg[r-l+1];
	return max(f2[d][l],f2[d][r-(1<<d)+1]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	lg[0]=-1;
	for(int i=1;i<=500000;i++)lg[i]=lg[i>>1]+1;
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			s[i]=s[i-1]+a[i];
			f[0][i]=a[i]-s[i-1];
			f2[0][i]=a[i]+s[i];
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&b[i]);
			b[i]+=(int)(1e9);
		}
		for(int i=1;i<=lg[n];i++)
			for(int j=1;j+(1<<i)-1<=n;j++){
				f[i][j]=max(f[i-1][j],f[i-1][j+(1<<(i-1))]);
				f2[i][j]=max(f2[i-1][j],f2[i-1][j+(1<<(i-1))]);
			}
		while(q--){
			long long c,y,x;
			scanf("%lld%lld%lld",&c,&y,&x);
			y+=(int)(1e9);
			int l=lower_bound(b+1,b+1+n,y)-b,r=l-1;
			while(1){
				bool flag=0;
				int L=r,R=n+1;
				while(L+1<R){
					int M=(L+R)>>1;
					if(query(r+1,M)<=c-s[r])L=M;
					else R=M;
				}
				if(x<=b[L]-y){
					int now=upper_bound(b+1,b+1+n,y+x)-b;now--;
					if(now>r)c+=s[now]-s[r];
					x=0;
					break;
				}
				x-=b[L+1]-y;
				c+=s[L]-s[r];
				y=b[L+1];
				if(L!=r)flag=1;
				r=L;
				if(r==n)break;
//				printf("%d %d %lld %d %lld\n",l,r,c,y,x);
				L=0,R=l;
				while(L+1<R){
					int M=(L+R)>>1;
					if(query2(M,l-1)<=c+s[l-1])R=M;
					else L=M;
				}
				if(x<=y-b[R]){
					int now=lower_bound(b+1,b+1+n,y-x)-b;
					if(l>now)c+=s[l-1]-s[now-1];
					x=0;
					break;
				}
				x-=y-b[R-1];
				c+=s[l-1]-s[R-1];
				y=b[R-1];
				if(l!=R)flag=1;
				l=R;
				if(l==1)break;
//				printf("%d %d\n",l,r);
				if(!flag)break;
			}
			if(q>0)printf("%lld ",c);
			else printf("%lld",c);
		}
		printf("\n");
	}
	return 0;
}
