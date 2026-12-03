#include<bits/stdc++.h>
using ll=long long;
using namespace std;
void work()
{
	int a, b;
	cin>>a>>b;
	if(a>b) swap(a, b);
	int x=b-a;
	ll res=1ll*a*b/__gcd(a, b);
	for(int i=1; i*i<=x; i++)
	{
		if(x%i==0)
		{
			int cur=i, A=(a+cur-1)/cur*cur, dt=A-a;
			res=min(res, 1ll*(b+dt)*A/cur);
			cur=x/i;
			A=(a+cur-1)/cur*cur, dt=A-a;
			res=min(res, 1ll*(b+dt)*A/cur);
		}
	}
	cout<<res<<'\n';
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, T;
	cin>>c>>T;
	while(T--) work();
}