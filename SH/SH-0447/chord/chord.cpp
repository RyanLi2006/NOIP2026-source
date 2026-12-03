#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int m,n,x,minn;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> m >> n;
		minn=1e18;
		if(m>n)swap(m,n);
		x=n-m;
		if(x==0)
		{
			cout << m << endl;
			continue;
		}
		for(int i = 1,j; i*i<=x; i++)
		{
			if(x%i!=0)continue;
			minn=min((int)(ceil(m*1.0/i)*ceil(n*1.0/i)*i),minn);
			if(i*i==x)continue;
			j=x/i;
			minn=min((int)(ceil(m*1.0/j)*ceil(n*1.0/j)*j),minn);
		}
		cout << minn << endl;
	}
} 
