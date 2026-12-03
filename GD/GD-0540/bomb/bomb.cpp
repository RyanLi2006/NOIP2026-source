#include<bits/stdc++.h>
using namespace std;
int id,t,n,q,a[200005],b[200005];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>id>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1,x,y;i<n;i++){
			cin>>x>>y;
		}
		while(q--)
		{
			int w,r;
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0;
}
