#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,aa,k,bb;
int gcd(int a,int b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0) cout<<b<<'\n';
		else
		{
			k=b-a;
			if(k<a)
			{
				aa=((a-1)/k+1)*k,bb=((b-1)/k+1)*k;
				cout<<aa*bb/gcd(aa,bb)<<'\n'; 
			}
			else
			{
				int minn=2e18;
				for(int i=1;i*i<=k;i++)
				{
					if(k%i==0)
					{
//						cout<<i<<' '<<k/i<<'\n';
						if(i>=a)
						{
							aa=i,bb=b+a-i;
							minn=min(minn,aa*bb/i);
						}
						if(k/i>=a)
						{
							aa=k/i,bb=b+k/i-a;
							minn=min(minn,aa*bb/(k/i));
						}
					}
				}
				cout<<minn<<'\n';
			}
		}
	}
	return 0;
}
/*
有时间一定要来对拍！！！ 
*/
