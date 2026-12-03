#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
int a[500005],b[500005],maxn;
int qzh[500005],st[30][500005];
int at,x,ti,p,p1,p2;
int f(int l, int r)
{
	int k=log2(r-l+1);
	return max(st[k][l],st[k][r-(int)pow(2,k)+1]);
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	if(c>=15&&c<=17)
	{
		while(t--)
		{
			cin >> n >> q;
			for(int i = 1; i <= n; i++){
				cin >> a[i];
				qzh[i]=qzh[i-1]+a[i];
			}
			for(int i = 1; i <= n; i++){
				cin >> b[i];
				st[0][i]=a[i]-qzh[i-1];
			}
			for(int i = 1; i <= 19; i++)
			{
				for(int j = 1; j <= n; j++)st[i][j]=max(st[i-1][j],st[i-1][min(n,j+(int)pow(2,i-1))]);
			}
			while(q--)
			{
				cin >> at >> x >> ti;
				p=upper_bound(b+1,b+n+1,x+ti)-b-1;
				int l=1,r=p,mid,ans=0;
				while(l<=r)
				{
					mid=(l+r)/2;
					if(f(l,mid)<=at)ans=mid,l=mid+1;
					else r=mid-1;
				}
				cout << at+qzh[ans] << " ";
			}
			cout << endl;
		}
		return 0;
	}
	while(t--)
	{
		maxn=0;
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
		{
			cin >> a[i];
			qzh[i]=qzh[i-1]+a[i];
			maxn=max(a[i],maxn);
		}
		for(int i = 1; i <= n; i++)cin >> b[i];
		a[0]=a[n+1]=0;
		while(q--)
		{
			cin >> at >> x >> ti;
			int r=lower_bound(b+1,b+n+1,x)-b;
			int l=r-1,fwd=1;
			while(at<maxn)
			{
				if(a[l]>at&&a[r]>at)break;
				if(fwd==1)
				{
					if(r==n+1)break;
					if(ti<b[r]-x)break;
					ti=ti-(b[r]-x),x=b[r];
					if(at>=a[r])
					{
						at+=a[r];
						r++;
					}
					else fwd=0;
				}
				if(fwd==0)
				{
					if(l==0)break;
					if(ti<x-b[l])break;
					ti=ti-(x-b[l]),x=b[l];
					if(at>=a[l])
					{
						at+=a[l];
						l--;
					}
					else fwd=1;
				}
			}
			if(at>=maxn)
			{
				if(fwd==1)
				{
					p1=upper_bound(b+1,b+n+1,x)-b-1;
					p2=upper_bound(b+1,b+n+1,x+ti)-b-1;
					at=at+(qzh[p2]-qzh[p1]);
				}
				if(fwd==0)
				{
					p1=lower_bound(b+1,b+n+1,x-ti)-b-1;
					p2=lower_bound(b+1,b+n+1,x)-b-1;
					at=at+(qzh[p2]-qzh[p1]);
				}
			}
			cout << at << " ";
		}
		cout << endl;
	}
 } 
