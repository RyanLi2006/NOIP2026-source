#include<bits/stdc++.h>
#define int long long
#define N 500005
using namespace std;

int n,q,a[N],lg[N],x[N],st1[19][N],st2[19][N],s[N];
int query1(int l,int r)
{
	int len=lg[r-l+1];
	return max(st1[len][l],st1[len][r-(1<<len)+1]);
}
int query2(int l,int r)
{
	int len=lg[r-l+1];
	return max(st2[len][l],st2[len][r-(1<<len)+1]);
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	lg[0]=-1;
	for (int i=1;i<=5e5;i++)
		lg[i]=lg[i>>1]+1;
	int c,T;
	cin >> c >> T;
	while (T--)
	{
		cin >> n >> q;
		a[0]=a[n+1]=0;
		for (int i=1;i<=n;i++)
		{
			cin >> a[i];
			s[i]=s[i-1]+a[i];
			st1[0][i]=a[i]-s[i-1],st2[0][i]=a[i]+s[i];
		}
		for (int i=1;i<=n;i++)
			cin >> x[i];
		for (int j=1;(1<<j)<=n;j++)
		{
			for (int i=1;i+(1<<j)-1<=n;i++)
			{
				st1[j][i]=max(st1[j-1][i],st1[j-1][i+(1<<(j-1))]);
				st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1<<(j-1))]);
			}
		}
		int pos,y,r;
		while (q--)
		{
			cin >> y >> pos >> r;
			if (pos>x[n])
			{
				cout << y << " \n"[q==0];
				continue;
			}
			int nowr=lower_bound(x+1,x+n+1,pos)-x,nowl=nowr-1;
			if (r<x[nowr]-pos)
			{
				cout << y << " \n"[q==0];
				continue;
			}
			r-=x[nowr]-pos,pos=nowr;
			bool dir=1;
			if (y>=a[pos]) y+=a[pos],nowr++;
			else
			{
				dir=0;
				if (r-(x[pos]-x[nowl])>=0)
					r-=x[pos]-x[nowl],pos=nowl;
				else {cout << y << " \n"[q==0]; continue;}
				if (y>=a[pos]) y+=a[pos],nowl--;
				else {cout << y << " \n"[q==0]; continue;}
			}
			while (r && (nowl>=1 || nowr<=n))
			{
				if (y<a[nowr] && y<a[nowl]) break;
				if (dir)
				{
					int L=nowr,R=upper_bound(x+1,x+n+1,x[pos]+r)-x-1;
					if (L>R) break;
					while (L<=R)
					{
						int mid=(L+R)>>1;
						if (y-s[nowr-1]>=query1(nowr,mid))
							L=mid+1;
						else
							R=mid-1;
					}
					r-=x[R+1]-x[pos],y+=s[R]-s[nowr-1],nowr=R+1,pos=R+1,dir=0;
					if (R==n) break;
				}
				else
				{
					int L=lower_bound(x+1,x+n+1,x[pos]-r)-x,R=nowl;
					if (L>R) break;
					while (L<=R)
					{
						int mid=(L+R)>>1;
						if (y+s[nowl]>=query2(mid,nowl))
							R=mid-1;
						else
							L=mid+1;
					}
					r-=x[pos]-x[L-1],y+=s[nowl]-s[L-1],nowl=L-1,pos=L-1,dir=1;
					if (L==1) break;
				}
			}
			cout << y << " \n"[q==0];
		}
	}
	return 0;
}
