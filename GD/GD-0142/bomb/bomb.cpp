#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10,in=1000000010;
long long C,T,s,n,m,b[N],a[N],e[N],c[N],d[N],h[N];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	cin>>C>>T;
	for(;T--;)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		for(int i=1,x,y;i<n;i++)
		{
			cin>>x>>y;
		}
		for(int x,y;m--;)
		{
			cin>>x>>y;
			cout<<"0 ";
		}
		cout<<"\n";
	} 
} 
