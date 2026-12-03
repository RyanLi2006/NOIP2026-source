#include<iostream>
#include<cstdio>
#include<cstring>
#define int long long
using namespace std;
int n,p,t,a[7],v[2000010];
int _pow(int x,int y)
{
	int z=1;
	while(y)
	{
		if(y&1)
			z=z*x%1000000007;
		x=x*x%1000000007;
		y>>=1;
	}
	return z;
}
void hs(int q)
{
	v[q]=1;
	int h=0;
	for(int i=1;i<=n;i++)
		h+=a[i];
	(t+=_pow(p,h))%=1000000007;
	int A[7];
	for(int i=1;i<=n;i++)
		for(int j=1;j<=i;j++)
			for(int k=i;k<=n;k++)
			{
				int s=0;
				for(int l=1;l<=n;l++)
				{
					A[l]=a[l];
					if(l>=j&&l<=k)
						a[l]=i;
					s=s*(n+1)+a[l];
				}
				if(v[s]==0)
					hs(s);
				for(int l=1;l<=n;l++)
					a[l]=A[l];
			}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int fw,T;
	cin>>fw>>T;
	while(T--)
	{
		cin>>n>>p;
		memset(v,0,sizeof(v));
		int s=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			s=s*(n+1)+a[i];		
		}
		t=0;
		hs(s);
		cout<<t<<'\n';
	}
	return 0;
}

