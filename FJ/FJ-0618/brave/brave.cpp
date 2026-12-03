#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,t;
int n,q;
int a[N],x[N];
int sum[N],f[N];
int b[N],y[N],r[N];
map<int,bool> st;
map<int,int> id;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		bool A=true,C=true;
		cin>>n>>q;
		sum[0]=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		st.clear();
		id.clear();
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			st[x[i]]=1;
			id[x[i]]=i;
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b[i]>>y[i]>>r[i];
			if(r[i]>1000)
			{
				A=false;
			}
			if(y[i]>x[1])
			{
				C=false;
			}
		}
		f[1]=a[1];
		for(int i=2;i<=n;i++)
		{
			f[i]=max(f[i-1],a[i]-sum[i-1]);
		}
		if(C)
		{
			for(int i=1;i<=q;i++)
			{
				int l=1,rp=n;
				while(l<rp)
				{
					int mid=(l+rp+1)/2;
					if(x[mid]<=y[i]+r[i])
					{
						l=mid;
					}
					else
					{
						rp=mid-1;
					}
				}
				if(x[l]>y[i]+r[i])
				{
					l=0;
				}
				int l1=1,r1=n;
				while(l1<r1)
				{
					int mid=(l1+r1+1)/2;
					if(f[mid]<=b[i])
					{
						l1=mid;
					}
					else
					{
						r1=mid-1;
					}
				}
				if(f[l1]>b[i])
				{
					l1=0;
				}
				cout<<b[i]+sum[min(l,l1)]<<' ';
			}
			cout<<endl;
			continue;
		}
		for(int i=1;i<=q;i++)
		{
			int d=1;
			while(r[i]--)
			{
				y[i]+=d;
				if(st[y[i]])
				{
					if(b[i]>=a[id[y[i]]])
					{
						b[i]+=a[id[y[i]]];
					}
					else
					{
						d=-d;
					}
				}
			}
			cout<<b[i]<<endl;
		}
	}
	return 0;
}

/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
