#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
		cin>>n>>q;
		vector<pair<int,int> > x(n);
		vector<int> ry(n);
		for(int j=0;j<n;j++) cin>>x[j].second;
		for(int j=0;j<n;j++) cin>>x[j].first;
		for(int j=0;j<q;j++)
		{
			long long b=0,y=0,r=0,ti=0,sh=0,fo=0;
			cin>>b>>y>>r;
			for(int m=0;m<n;m++) ry[m]=0;
			for(int m=0;m<n;m++) 
			{
				if(x[m].first>y)
				{
					sh=m;
					fo=1;
					ry[m]=1;
					break;
				}
			}
			if(fo==0)
			{
				cout<<b<<" ";
				continue;
			}
			for(int m=sh;m<n;m++) 
			{
				ti+=x[m].first-y;
				y=x[m].first;
				if(ti>r) break;
				if(b>=x[m].second)
				{
					b+=x[m].second;
					ry[m]=1;
				}
				else 
				{
					fo=0;
					sh=m-1;
					break;
					
				}	
			}
			if(fo==1)
			{
				cout<<b<<" ";
				continue;
			}
			for(int m=sh;m>=0;m--) 
			{
				if(ry[m]==1) continue;
				ti+=y-x[m].first;
				y=x[m].first;
				if(ti>r) break;
				if(b>=x[m].second)	b+=x[m].second;
				else break;
			}
			cout<<b<<" ";
		} 
		cout<<'\n';
	}
	return 0;
}

