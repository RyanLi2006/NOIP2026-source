#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005,M=21;
int cid,_,n,q,a[N],sa[N],p[N],mx1[M][N],mx2[M][N];
int gmx1(int l,int r)
{
	int k=__lg(r-l+1);
	return max(mx1[k][l],mx1[k][r-(1<<k)+1]);
}
int gmx2(int l,int r)
{
	int k=__lg(r-l+1);
	return max(mx2[k][l],mx2[k][r-(1<<k)+1]);
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],sa[i]=sa[i-1]+a[i],mx1[0][i]=a[i]-sa[i-1],mx2[0][i]=a[i]+sa[i];
	for(int i=1;i<=n;i++) cin>>p[i];
	for(int j=1;j<=19;j++)
	{
		for(int i=1;i+(1<<j)-1<=n;i++)
		{
			mx1[j][i]=max(mx1[j-1][i],mx1[j-1][i+(1<<j-1)]);
			mx2[j][i]=max(mx2[j-1][i],mx2[j-1][i+(1<<j-1)]);
		}
	}
	while(q--)
	{
		int b,y,t;
		cin>>b>>y>>t;
		int cur=y,nw=b;
		if(cur>p[n])
		{
			cout<<nw<<' ';
			continue;
		}
		int l=1,r=n,nl=0,nr=0;
		while(l<=r)
		{
			int mid=l+r>>1;
			if(p[mid]>y) nl=mid,r=mid-1;
			else l=mid+1;
		}
		nr=nl;
		nl--;
		while(t>=0)
		{
			int nxtl=0,nxtr=n+1;
			l=nr,r=n;
			while(l<=r)
			{
				int mid=l+r>>1;
				if(gmx1(nr,mid)>nw-sa[nr-1]) nxtr=mid,r=mid-1;
				else l=mid+1;
			}
			if(nxtr==n+1||p[nxtr]-cur>t)
			{
				int ps=nr-1;
				l=nr,r=n;
				while(l<=r)
				{
					int mid=l+r>>1;
					if(p[mid]-cur<=t) ps=mid,l=mid+1;
					else r=mid-1;
				}
				nw+=sa[ps]-sa[nr-1];
				break;
			}
			t-=(p[nxtr]-cur);
			cur=p[nxtr];
			nw+=sa[nxtr-1]-sa[nr-1];
			
			l=1,r=nl;
			while(l<=r)
			{
				int mid=l+r>>1;
				if(gmx2(mid,nl)>nw+sa[nl]) nxtl=mid,l=mid+1;
				else r=mid-1;
			}
			if(nxtl==0||cur-p[nxtl]>t)
			{
				int ps=nl+1;
				l=1,r=nl;
				while(l<=r)
				{
					int mid=l+r>>1;
					if(cur-p[mid]<=t) ps=mid,r=mid-1;
					else l=mid+1;
				}
				nw+=sa[nl]-sa[ps-1];
				break;
			}
			t-=(cur-p[nxtl]);
			cur=p[nxtl];
			nw+=sa[nl]-sa[nxtl];
			if(nxtl==nl&&nxtr==nr) break;
			nl=nxtl,nr=nxtr;
		}
		cout<<nw<<' ';
	}
	cout<<'\n';
	return;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cid>>_;
	while(_--) solve();
	return 0;
}
