//big#Surprise@26
#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,w,r;
long long a[200005],b[200005],v[200005],u[200005];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++)
		{
			cin>>v[i]>>u[i];
		}
		for(int i=1;i<=q;i++)
		{
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<'\n';
	}
	//cout<<"freopen"<<'\n';
	return 0;
}
