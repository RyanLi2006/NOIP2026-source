#include<bits/stdc++.h>
using namespace std;//need longlong
void solve()
{
	int a,b;
	cin >> a >> b;
	int cha = abs(a - b);
	if(cha == 0)
	{
		cout << a << '\n';
		return;
	}
	long long ans = 1ll * a * b;
	for(int i = 1;1ll * i * i <= cha;i ++)
	{
		if(cha % i == 0)
		{
			long long A = (0ll + a + i - 1) / i;
			long long B = (0ll + b + i - 1) / i;
			ans = min(ans,A * B * i);
			int ano = cha / i;
			A = (0ll + a + ano - 1) / ano;
			B = (0ll + b + ano - 1) / ano;
			ans = min(ans,A * B * ano);
			
		}
	}
	cout << ans << '\n';
	return;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios :: sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin >> c >> t;
	while(t --)
	{
		solve();
	}
	return 0;
}