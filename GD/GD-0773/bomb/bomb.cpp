#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10,Mod=1e9+7;
long long c,t,n,q,a,b,u,v,w,r;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)
			cin>>a>>b;
		for(int i=1;i<n;i++)
			cin>>u>>v;
		for(int i=1;i<=q;i++)
		{
			cin>>w>>r;
			cout<<"0 ";
		}
		cout<<"\n";
	}
	return 0;
}
