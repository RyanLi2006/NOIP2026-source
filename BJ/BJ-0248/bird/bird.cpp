#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[10000];
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n==1)
		{
			if(a[1]!=1) cout<<p+pow(p,a[1])<<"\n";
			else cout<<p<<"\n";
		}
		else if(n==2)
		{
			
		}
	}
	return 0;
}
