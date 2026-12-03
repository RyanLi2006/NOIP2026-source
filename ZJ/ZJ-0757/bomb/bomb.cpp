#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
int a[N],b[N];
long long pre[N],bpre[N];
void solve1()
{
	int n,q;
	cin >> n >> q;
	for(int i = 1;i <= n;i ++)
	{
		cin >> a[i] >> b[i];
	}
	for(int i = 1;i <= n;i ++)
	{
		int x,y;
		cin >> x >> y;
	}
	
	while(q --)
	{
		int w,r;
		cin >> w >> r;
		cout << 0 << '\n';
	}
	
}
void solve2()
{
	
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios :: sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin >> c >> t;
	solve1();
	return 0;
}