#include<bits/stdc++.h>
using namespace std;
int main()
{
	/*freopen("brave_in","r",stdin);
	freopen("brave_out","w",stdout);*/
	int c,t,l=0;
	cin>>c>>t;
	long long s=0;
	vector<long long>n(t);
	vector<long long>q(t);
	vector<long long>a(t);
	vector<long long>x(t);
	vector<long long>b(t);
	vector<long long>y(t);
	vector<long long>r(t);
	vector<long long>d(t);
	for(int i=0;i<t;i++)
	{
		cin>>n[i]>>q[i];
		for(int j=0;j<n[i];j++) cin>>a[j];
		for(int j=0;j<n[i];j++) cin>>x[j];
		for(int j=0;j<q[i];j++) cin>>b[j]>>y[j]>>r[j];
	}
	for(int i=0;i<t;i++)
	{
		while(r[i])
		{
			for(int j=0;j<q[i];j++)
			{
				if(x[i]>y[i])
				{
					d[i]=x[i]-y[i];
					r[i]-=d[i];
					if(a[i]<=b[i])
					{
						b[i]+=a[i];
					}	
				}
				if(y[i]>x[n[i]]) cout<<"0";
			}
			cout<<b[i]<<" ";
		}
	}
	return 0;
}
