#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500010],x[500010],ba[500010],b,y;
long long r;
int f(int le,int ri)
{
	int mid=(le+ri)/2;
	if(le>=ri)
		return mid-1;
	if(y<x[mid])
		return f(le,mid);
	else
		return f(mid+1,ri);
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		while(q--)
		{
			for(int i=1;i<=n;i++)
				ba[i]=a[i];
			cin>>b>>y>>r;
			int k=f(1,n),flag=1;
			if(y>=x[n]||x[k+1]-y>r)
			{
				cout<<b<<" ";
				continue;
			}
			k=k+1;
			r-=x[k]-y;
			if(b>=ba[k])
			{
				b+=ba[k];
				ba[k]=0;
			}
			else
				flag=-1;
			while(abs(x[k+flag]-x[k])<=abs(r*flag))
			{
				k=k+flag;
				r-=abs(x[k+flag]-x[k]);
				if(b>=ba[k])
				{
					b+=ba[k];
					ba[k]=0;
				}
				else
					flag=-flag;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}