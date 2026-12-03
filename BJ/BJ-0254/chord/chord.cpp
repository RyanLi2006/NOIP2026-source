#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define i128 __int128
#define inf 1000000000
#define infl 1000000000000000000
#define pii pair<int,int>
#define ls (p<<1)
#define rs (p<<1|1)
const int N=5;
const int M=5;
const int mod=1e9+7;
int a,b,ans,s;
int gcd(int x,int y)
{
	if(!y) return x;
	return gcd(y,x%y);
}
void check(int i)
{
	int k=a/i*i;
	if(a%i) k+=i;
	int k2=k+s;
	if(k<a||k2<b) return;
	// cout<<i<<' '<<k<<' '<<k2<<' '<<ans<<endl;
	ans=min(ans,k*k2/gcd(k,k2)); 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(0);
	int cid,T;
	cin>>cid>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		s=b-a;
		ans=a*b/gcd(a,b);
		// cout<<s<<endl;
		for(int i=1;i*i<=s;i++)
		{
			if(s%i==0)
			{
				check(i);
				if(s/i!=i) check(s/i);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
0 1
900000001 999999991
*/