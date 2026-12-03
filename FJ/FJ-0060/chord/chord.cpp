#include <bits/stdc++.h>
using namespace std;

const long long inf = (1LL << 62);
int c,t;
long long a,b;

ifstream fin("chord.in",ios_base::in);
ofstream fout("chord.out",ios_base::out);

void solve()
{
	if(a == b)
	{
		fout << a << '\n';
		return;
	}
	if(a < b)
		swap(a,b);
	long long gap = a - b,ans = inf;
	for(long long g = 1; g * g <= gap; g++)
	{
		if(gap % g != 0)
			continue;
		long long A = (a + (g - 1)) / g * g;
		ans = min(ans,A / g * (A - gap));
		
		long long ng = gap / g;
		A = (a + (ng - 1)) / ng * ng;
		ans = min(ans,A / ng * (A - gap));
	}
	fout << ans << '\n';
	return;
}



int main()
{
	ios::sync_with_stdio(0);
	fin.tie(0);
	fout.tie(0);
	
	fin >> c >> t;
	for(int i = 1; i <= t; i++)
	{
		fin >> a >> b;
		solve();
	}
	return 0;
}
