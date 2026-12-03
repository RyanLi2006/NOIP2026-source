//when you use vector or deque,
//by OldDriverTree
#include<bits/stdc++.h>
#define range(vec) vec.begin(),vec.end()
#define tup array<int,3>
#define P pair<int,int>
#define int long long
#define mid (l+r>>1)
using namespace std;
const int N=5e5+3,inf=1e16;
int pre[31][N],suf[31][N];
int T,n,m,a[N],b[N],s[N];

int read() {
	int x=0; bool f=true; char c=0;
	while (!isdigit(c) ) f&=(c!='-'),c=getchar();
	while (isdigit(c) ) x=x*10+(c&15),c=getchar();
	return f?x:-x;
}
main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(),T=read();
	while  (T--)
	{
		n=read(),m=read(),b[0]=-inf,b[n+1]=inf,a[0]=a[n+1]=inf;
		for (int i=1;i<=n;i++) a[i]=read(),s[i]=s[i-1]+a[i];
		for (int i=1;i<=n;i++) b[i]=read();
		for (int i=0;i<31;i++) {
			for (int j=0;j<=n;j++)
			if (a[j]>=(1<<i) ) pre[i][j]=j;
			else pre[i][j]=pre[i][j-1];
			for (int j=n+1;j;j--)
			if (a[j]>=(1<<i) ) suf[i][j]=j;
			else suf[i][j]=suf[i][j+1];
		}
		while (m--)
		{
			int sum=read(),x=read(),t=read(),cnt=0;
			int pos=lower_bound(b,b+n+2,x)-b,l=pos,r=pos-1;
			if (b[pos]-x>t) { printf("%lld ",sum); continue; }
			t-=b[pos]-x; bool now=1,lst=false;
			while (t>=0)
			{
				if (sum>=a[pos])
				{
					lst=false,sum+=a[pos];
					if (now)
					{
						r++,t-=b[r+1]-b[r],pos++;
						if (t<0) break;
						int k=__lg(sum); k=min(k,30ll);
						if (b[suf[k][pos] ]>b[pos]+t) {
							int x=upper_bound(b,b+n+2,b[pos]+t)-b;
							sum+=s[x-1]-s[pos-1]; break;
						}
						t-=b[suf[k][pos] ]-b[pos];
						sum+=s[suf[k][pos]-1]-s[pos-1];
						pos=suf[k][pos],r=pos-1;
					}
					else {
						l--,t-=b[l]-b[l-1],pos--;
						if (t<0) break;
						int k=__lg(sum); k=min(k,30ll);
						if (b[pre[k][pos] ]<b[pos]-t) {
							int x=lower_bound(b,b+n+2,b[pos]-t)-b-1;
							sum+=s[pos]-s[x]; break;
						}
						t-=b[pos]-b[pre[k][pos] ];
						sum+=s[pos]-s[pre[k][pos] ];
						pos=pre[k][pos],l=pos+1;
					}
				}
				else {
					if (lst) break;
					if (now) t-=b[pos]-b[l-1],pos=l-1;
					else t-=b[r+1]-b[pos],pos=r+1;
					now^=1,lst=true;
				}
			}
			printf("%lld ",sum);
		}
		putchar('\n');
	}
	return 0;
}
//10:33
