#include<bits/stdc++.h>
using namespace std;
const int MAXN=5005;
int a[MAXN];
const int MOD=1000000007;
long long fmult(long long d,long long m)
{
	long long res=1;
	long long a=d;
	while(m>0)
	{
		if(m%2)
		{
			res=(res*a)%MOD;
		}
		a=(a*a)%MOD;
		m=m>>1;
	}
	return res;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	//freopen("bird.in","r",stdin);
	//freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c==1)
	{
		while(t--)
		{
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
			}
			int x;
			if(n==1)
			{
				x=1;
			}
			if(n==2)
			{
				if(a[1]==0 and a[2]==0) x=(fmult(2,q)+fmult(3,q)+fmult(4,q))%MOD;
				if(a[1]==0 and a[2]==1)
				if(a[1]==0 and a[2]==2)
				if(a[1]==1 and a[2]==0)
				if(a[1]==1 and a[2]==1)
				if(a[1]==1 and a[2]==2)
				if(a[1]==2 and a[2]==0)
				if(a[1]==2 and a[2]==1)
				if(a[1]==2 and a[2]==2)
				//12:59求你再给我五百年让我把这四分枚举了吧……
			}
			if(n==3)
			cout<<'\n';
		}
	}
	return 0;
}
