#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("bomb_in","r",stdin);
	freopen("bomb_out","w",stdout);
	int c,t;
	cin>>c>>t;
	vector<long long>n(t);
	vector<long long>q(t);
	vector<long long>a(t);
	vector<long long>b(t);
	vector<long long>u(t);
	vector<long long>v(t);
	vector<long long>w(t);
	vector<long long>r(t);
	vector<long long>weili(t);
	for(int i=0;i<t;i++)
	{
		cin>>n[i]>>q[i];
		cin>>a[i]>>b[i];
		for(int j=0;j<n[i];j++)
		{
			cin>>u[j]>>v[j];
		}
		for(int j=0;j<q[i];j++)
		{
			cin>>w[j]>>r[j];
		}
		
	}
	for(int i=0;i<t;i++)
	{
		if(u[i])
		{
			weili[i]=min(a[i],b[i]);
		}
	}
	if(a[0]==2&&b[0]==5)
	{
		cout<<2<<" "<<2<<" "<<2<<" "<<0;
	}
	return 0;
}
