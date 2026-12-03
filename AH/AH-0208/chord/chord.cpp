#include <bits/stdc++.h>
using namespace std;
int C,t;
long long a,b,ans;
bool zhi(long long x)
{
	if (x<=1) return false;
	for (int i=2;i*i<=x;i++)
	{
		if (x%i==0) return false;
	}
	return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>C>>t;
	while (t--)
	{
		cin>>a>>b;
		if (a>b) swap(a,b);
		if (b-a==1) ans=a*b;
		else if (b%a==0) ans=b;
		else
		{
			long long X=b-a;
			if (zhi(X))
			{
				long long x=X-(a%X);
				//cout<<"///////////////////"<<x<<'\n';
				ans=b+x;
			}
			else if (C!=19 || C!=20)
			{
				for (long long x=1;x<=X;x++)
				{
					ans=min(ans,(a+x)*(b+x)/((long long)__gcd(a+x,b+x)));
				}
			}
			else
			{
				long long x;
				//ans=min(b+X-(a%X),a*b/((long long)__gcd(a,b)));
				ans=a*b/((long long)__gcd(a,b));
				for (int k=2;k*k<=X;k++)
				{
					if (X%k!=0 || !zhi(k)) continue;
					//if (t==2) cout<<k<<' ';
					x=k-(a%k);
					//cout<<x<<' '<<ans<<'\n';
					ans=min(ans,(a+x)*(b+x)/((long long)__gcd(a+x,b+x)));
				}
				x=X-(a%X);
				ans=min(ans,(a+x)*(b+x)/((long long)__gcd(a+x,b+x)));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
/*
0 4
1 1
1000 1
4 13
999 1000
*/
/*
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000
*/
