#include<bits/stdc++.h>
using namespace std;
long long a[500005],x[500005];
long long qzh[500005];
long long st1[500005][25],st2[500005][25];
int logn[500005];
long long query(int l,int r)
{
	int s=logn[r-l+1];
	return max(st1[l][s],st1[r-(1<<s)+1][s]);
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		a[n+1]=1e17;
		for(int i=1;i<=n+1;i++) qzh[i]=qzh[i-1]+a[i];
		for(int i=1;i<=n+1;i++)
		{
			st1[i][0]=a[i]-qzh[i-1];
			st2[i][0]=a[i]-(qzh[n]-qzh[i]);
		}
		logn[2]=1;
		for(int i=3;i<=n+1;i++) logn[i]=logn[i/2]+1;
		for(int i=1;i<=logn[n+1];i++)
		{
			for(int j=1;j<=n+1-(1<<i)+1;j++)
			{
				st1[j][i]=max(st1[j][i-1],st1[j+(1<<(i-1))][i-1]);
				st2[j][i]=max(st2[j][i-1],st2[j+(1<<(i-1))][i-1]);
			}
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		x[n+1]=2e9;
		if(c>=15&&c<=17)
		{
			for(int i=1;i<=q;i++)
			{
				long long b,y,r;
				cin>>b>>y>>r;
				int tl=1,tr=n+1;
				while(tl<tr)
				{
					int mid=(tl+tr)/2;
					if(x[mid]-y>r||query(1,mid)>b) tr=mid;
					else tl=mid+1;
				}
				cout<<b+qzh[tr-1]<<" ";
			}
			cout<<endl;
			continue;
		}
		for(int i=1;i<=q;i++)
		{
			long long b,y,r;
			cin>>b>>y>>r;
			int p1,p2;
			int tl=1,tr=n+1;
			while(tl<tr)
			{
				int mid=(tl+tr)/2;
				if(x[mid]>y) tr=mid;
				else tl=mid+1;
			}
			if(tr==n+1)
			{
				cout<<b<<" ";
				continue;
			}
			p1=tr-1;
			p2=tr;
			int flg=0;
			while(r>0)
			{
				if(a[p1]>b&&a[p2]>b) break;
				if(flg==0)
				{
					if(b>=a[p2])
					{
						if(r>=x[p2]-y) r-=x[p2]-y;
						else break;
						b+=a[p2];
						y=x[p2];
						p2++;
						if(p2==n+1) break;
					}
					else
					{
						if(r>=x[p2]-y) r-=x[p2]-y;
						else break;
						y=x[p2];
						flg=1;
					}
				}
				else
				{
					if(b>=a[p1])
					{
						if(r>=y-x[p1]) r-=y-x[p1];
						else break;
						b+=a[p1];
						y=x[p1];
						p1--;
						if(p1==0) break;
					}
					else
					{
						if(r>=y-x[p1]) r-=y-x[p1];
						else break;
						y=x[p1];
						flg=0;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}