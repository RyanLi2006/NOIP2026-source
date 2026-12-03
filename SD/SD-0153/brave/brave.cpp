#include <bits/stdc++.h>
using namespace std;
#define N 600010
#define ll long long
#define eb emplace_back
#define pii pair<int,int>
#define mp make_pair
#define fi first
#define se second
int c,T,n,Q;
int lg[N];
ll a[N],pre[N],suf[N],pos[N],s1[N][22],s2[N][22];
ll readl()
{
	ll s=0;int f=0;char ch=getchar();
	while (!isdigit(ch)) f|=(ch=='-'),ch=getchar();
	while (isdigit(ch)) s=(s<<3)+(s<<1)+(ch^48),ch=getchar();
	return (f?-s:s);
}
ll qrymx1(int x,int y)
{
	int t=lg[y-x+1];
	return max(s1[x][t],s1[y-(1<<t)+1][t]);
}
ll qrymx2(int x,int y)
{
	int t=lg[y-x+1];
	return max(s2[x][t],s2[y-(1<<t)+1][t]);
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll val,x,tim;
	lg[1]=0;for (int i=2;i<=N-5;i++) lg[i]=lg[i>>1]+1;
	scanf("%d%d",&c,&T);
	while (T--)
	{
		scanf("%d%d",&n,&Q);
		pre[0]=suf[n+1]=0;
		for (int i=1;i<=n;i++) a[i]=readl(),pre[i]=pre[i-1]+a[i],s1[i][0]=a[i]-pre[i-1];
		for (int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i],s2[i][0]=a[i]-suf[i+1];
		for (int j=1;(1<<j)<=n;j++)
			for (int i=1;i+(1<<j)-1<=n;i++)
			{
				s1[i][j]=max(s1[i][j-1],s1[i+(1<<(j-1))][j-1]);
				s2[i][j]=max(s2[i][j-1],s2[i+(1<<(j-1))][j-1]);
			}
		for (int i=1;i<=n;i++) pos[i]=readl();
		for (int i=1;i<=Q;i++)
		{
			val=readl(),x=readl(),tim=readl();
			int p=lower_bound(pos+1,pos+n+1,x)-pos;
			//cout << p << endl;
			int L=p-1,R=p,dr=1,fg=0;
			ll nw=x,t=0;
			while (t<=tim)
			{
				if (dr==1)
				{
					if (R>n) break;
					if (t+pos[R]-nw>tim) break;
					if (val<a[R])
					{
						if (fg) break;
						fg=1;
						t+=pos[R]-nw,nw=pos[R],dr=0;continue;
					}
					fg=0;
					int l=R,r=n;
					while (l<r)
					{
						int mid=(l+r+1)>>1;
//						cout << l << ' ' << r << endl;
						if (val>=qrymx1(R,mid)+pre[R-1]&&t+pos[mid]-nw<=tim) l=mid;
						else r=mid-1;
					}
//					cout << "l=" << l << endl;
					val+=pre[l]-pre[R-1];
					if (l==n) break;
					t+=pos[l+1]-nw;
					nw=pos[l+1];
					R=l+1;
					dr=0;
				}
				else
				{
					if (L<1) break;
					if (t+nw-pos[L]>tim) break;
					if (val<a[L])
					{
						if (fg) break;
						fg=1;
						t+=nw-pos[L],nw=pos[L],dr=1;continue;
					}
					fg=0;
					int l=1,r=L;
					while (l<r)
					{
						int mid=(l+r)>>1;
						if (val>=qrymx2(mid,L)+suf[L+1]&&t+nw-pos[mid]<=tim) r=mid;
						else l=mid+1;
					}
					val+=suf[l]-suf[L+1];
					if (l==1) break;
					t+=nw-pos[l-1];
					nw=pos[l-1];
					L=l-1;
					dr=1;
				}
//				if ((L<0||val<a[L])&&(R>n||val<a[R])) break;
			}
			printf("%lld",val);
			if (i!=Q) putchar(' ');
		}
		putchar('\n');
		
	}
	return 0;
}
/*
123456789

256d
*/

