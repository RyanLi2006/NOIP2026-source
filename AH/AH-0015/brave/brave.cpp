#include<bits/stdc++.h>
using namespace std;
const int Maxn=500005,Maxlog=20;
typedef long long ll;
int n,q,L,R,logg[Maxn];
ll a[Maxn],x[Maxn];
ll sum[Maxn],c[Maxlog][Maxn],d[Maxlog][Maxn],b,r,y;
ll queryc(int l,int r){int k=logg[r-l+1];return max(c[k][l],c[k][r-(1<<k)+1]);}
ll queryd(int l,int r){int k=logg[r-l+1];return max(d[k][l],d[k][r-(1<<k)+1]);}
void Readi(int &n){
	n=0;bool flg=0;int c=getchar();
	for(;c<'0'||c>'9';c=getchar()) if (c=='-') flg=1;
	for(;c>='0'&&c<='9';c=getchar()) (n*=10)+=(c^48);
	if (flg) n=-n;
}
void Readl(ll &n){
	n=0;bool flg=0;int c=getchar();
	for(;c<'0'||c>'9';c=getchar()) if (c=='-') flg=1;
	for(;c>='0'&&c<='9';c=getchar()) (n*=10)+=(c^48);
	if (flg) n=-n;
}
int stk[50],top;
void Writel(ll n){
	if (n==0){putchar(48);putchar(32);return ;}
	if (n<0){putchar('-');n=-n;}
	while(n){stk[++top]=n%10;n/=10;}
	while(top){putchar(stk[top]^48);--top;}
	putchar(32);
}
void work(){
	Readi(n);Readi(q);
	for(int i=1;i<=n;++i){Readl(a[i]);sum[i]=sum[i-1]+a[i];c[0][i]=a[i]-sum[i-1];d[0][i]=a[i]+sum[i];}
	for(int i=1;(1<<i)<=n;++i) for(int j=1;j+(1<<i)-1<=n;++j){
		c[i][j]=max(c[i-1][j],c[i-1][j+(1<<(i-1))]);
		d[i][j]=max(d[i-1][j],d[i-1][j+(1<<(i-1))]);
	}
	for(int i=1;i<=n;++i) Readl(x[i]);
	for(int i=1;i<=q;++i){
		Readl(b);Readl(y);Readl(r);
		int pos=lower_bound(x+1,x+1+n,y)-x;L=pos-1;R=pos;r+=y-x[L];
		if (pos==n+1){Writel(b);continue;}
		bool flg=1;
		while(1){
			if (flg){
				b-=sum[R-1];
				int pL=R-1,pR=n+1;
				while(pL+1<pR){
					int mid=(pL+pR)/2;
					if (b>=queryc(R,mid)) pL=mid;
					else pR=mid;
				}
				if (r<x[min(pR,n)]-x[L]){
					if (r<x[R]-x[L]){Writel(b+sum[R-1]);break;}
					pL=R;if (pR>n) pR=n;
					while(pL+1<pR){
						int mid=(pL+pR)/2;
						if (r>=x[mid]-x[L]) pL=mid;
						else pR=mid;
					}
					Writel(b+sum[pL]);break;
				}
				R=pR;b+=sum[R-1];r-=x[R]-x[L];
				if (R==n+1||b<a[L]){Writel(b);break;}
			}
			else{
				b+=sum[L];
				int pL=0,pR=L+1;
				while(pL+1<pR){
					int mid=(pL+pR)/2;
					if (b>=queryd(mid,L)) pR=mid;
					else pL=mid;
				}
				if (r<x[R]-x[max(pL,1)]){
					if (r<x[R]-x[max(L,1)]){Writel(b-sum[L]);break;}
					pR=L;if (pL==0) pL=1;
					while(pL+1<pR){
						int mid=(pL+pR)/2;
						if (r>=x[R]-x[mid]) pR=mid;
						else pL=mid;
					}
					Writel(b-sum[pL]);break;
				}
				L=pL;b-=sum[L];r-=x[R]-x[L];
				if (L==0||b<a[R]){Writel(b);break;}
			}
			flg^=1;
		}
	}
	putchar(10);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;scanf("%d%d",&c,&t);logg[0]=-1;
	for(int i=1;i<=500000;++i) logg[i]=logg[i>>1]+1;
	while(t--) work();
	return 0;
}
