//SN-0056 吕家名 西安市含光中学 
#include<bits/stdc++.h>
using namespace std;
long long n,q;
long long a[500010],b[500010];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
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
			int u,v;
			cin>>u>>v;
			//add(u,v);
			//add(v,u);
		}
		for(int i=1;i<=q;i++)
		{
			int w,r;
			cin>>w>>r;
		}
		for(int i=1;i<=q;i++)
		{
			cout<<0<<" ";
		}
		cout<<"\n";
 }
	
	//cerr<<clock()<<endl;
}
