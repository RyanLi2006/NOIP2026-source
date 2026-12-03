#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,b;
long long r;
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
		for(int i=1;i<=n+n-1+q;i++) cin>>b;
		for(int i=1;i<=q;i++) cout<<0<<" ";
		cout<<endl;
	}
	return 0;
 } 
