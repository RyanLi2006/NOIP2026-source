#include<bits/stdc++.h>
#define int long long
using namespace std;
vector<int>a(5005);
vector<int>qian(5005);
int ans=0;
int n,p;
const int pp=1e9+7;
int mpow(int a,int b)
{
	int res=1;
	while(b!=0)
	{
		if(b%2==1) res=(res*a)%pp;
		a=(a*a)%pp;
		b/=2;
	}
	return res%pp;
}
void mo(int x)
{
	int res=1;
	int l=x,r=x;
	for(int i=l;i>=1;i--)
	{
		if(a[i]==x) continue;
		for(int j=r;j<=n;j++)
		{
			if(a[j]==x) continue;
			res=(res+((qian[n]-qian[j]+qian[i-1]+(j-i+1)*x)*mpow(p,x))%pp)%pp;
		}
	}
	ans+=res;
	ans%=pp;
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		ans=0;
		a.clear();
		qian.clear();
		cin>>n>>p;
		for(int j=1;j<=n;j++)
		{
			cin>>a[j];
			qian[j]=qian[j-1]+a[j];
		}
		for(int j=1;j<=n;j++)
		{
			mo(j);
		}
		cout<<ans<<endl;
	}
	return 0;
}