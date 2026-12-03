#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fi first 
#define se second
#define pii pair<int,int>
#define pb push_back

inline int read()
{
	int x;
	cin>>x;
	return x;
}

int a,b;

inline int gcd(int a,int b)
{
	return a==0?b:gcd(b%a,a);
}

inline void work()
{
	a=read(),b=read();vector<int>yin;
	if(a>b)
		swap(a,b);
	int c=b-a,ls=b-a;
	if(c!=0)
		yin.pb(c);
	for(int i=2;i*i<=c;i++)
		if(c%i==0)
		{
			while(c%i==0)
				c/=i;
			yin.pb(i);	
			yin.pb(ls/i);
		}
	if(c>=2)
		yin.pb(c);
	int ans=a*b/gcd(a,b);
	for(auto i:yin)
	{
		int A=a,B=b;
		int C=((A+i-1)/i)*i-A;
		A+=C,B+=C;
		ans=min(ans,A*B/gcd(A,B));
	}
	cout<<ans<<'\n';
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	read();int T=read();while(T--) work();
	return 0;	
}
/*
枚举差的因子 
*/
