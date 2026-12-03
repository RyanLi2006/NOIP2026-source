#include<iostream>
using namespace std;
const int MOD=1e9+7;
int a[100100];
inline long long add(long long x,long long y)
{
	return (x+y>MOD?x-MOD+y:x+y);
}
inline long long pw(int p,int v)
{
	long long res=1;
	for(int i=1;i<=v;i++)
	{
		res*=p;
		res%=MOD;
	}
	return res;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(n==1)
		{
			if(a[1]==0)
			{
				cout<<add(1,p)<<'\n';
			}
			if(a[1]==1)
			{
				cout<<p<<'\n';
			}
			continue;
		}
		if(n==2)
		{
			if(a[1]==0&&a[2]==0)
			{
				cout<<1<<'\n';
			}
			if(a[1]==0&&a[2]==1)
			{
				cout<<add(p,add(pw(p,2),pw(p,2)))<<'\n';
			}
			if(a[1]==0&&a[2]==2)
			{
				cout<<add(pw(p,2),add(add(pw(p,1),pw(p,2)),add(pw(p,2),pw(p,2))))<<'\n';
			}
		}
	}
}
