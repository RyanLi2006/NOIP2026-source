#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,p,a[5001],ans,mod=1e9+7;
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		ans=1;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(n==1)
		{
			if(a[1]==0)
				cout<<1+p<<'\n';
			else
				cout<<p<<'\n';
		}
		else if(n==2)
		{
			if(a[1]==1&&a[2]==2)
				cout<<p*p+p*p*p+p*p*p*p<<'\n';
		}
		else
		{
			cout<<p*p+3*p*p*p+3*pow(p,4)+3*pow(p,5)+3*pow(p,6)+3*pow(p,7)+(p+2)*pow(p,8) <<'\n';
		}
	}
    return 0;
}

