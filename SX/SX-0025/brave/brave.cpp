#include<bits/stdc++.h>
#define int long long
#define for1(l,r,name) for(int name = l;name <= r;name++)
#define for2(r,l,name) for(int name = r;name >= l;name--)
using namespace std;
const int N = 5e5 + 5;
int c,T,n,q,a[N],x[N],b,y,r,fx,pos1,pos2,sum[N],lim[N];
//fx1为正方向,0为负方向
bool vis[N],flag[N][2];
//flag[i][1]表示到i以正方向返回,1为负方向
int find(int b,int y,int r)
{
	//b当前攻击力 y当前坐标 r当前时间
	fx = 1;
	for1(1,n,i) vis[i] = flag[i][0] = flag[i][1] = 0;
	int pos = lower_bound(x + 1,x + 1 + n,y) - x;
	if(pos > n) return b;
	pos--;
	while(r)
	{
		if(fx) pos++;
		else pos--;
		if(pos > n || pos < 1) break;
		if(abs(x[pos] - y) > r) break;
		if(vis[pos]) continue;
		r -= abs(x[pos] - y);
		y = x[pos];
		if(b >= a[pos]) b += a[pos],vis[pos] = 1;
		else
		{
			if(flag[pos][fx]) break;
			flag[pos][fx] = 1;
			fx ^= 1;
		}
	}
	return b;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	if(c >= 15 && c <= 17)
	{
		while(T--)
		{
			cin >> n >> q;
			for1(1,n,i)
			{
				cin >> a[i];
				sum[i] = sum[i - 1] + a[i];
				lim[i] = max(lim[i - 1],a[i] - sum[i - 1]);
			}
			for1(1,n,i) cin >> x[i];
			while(q--)
			{
				cin >> b >> y >> r;
				pos1 = lower_bound(x + 1,x + 1 + n,y + r + 1) - x;
				pos1--;
				if(!pos1)
				{
					cout << b << ' ';
					continue;
				}
				pos2 = lower_bound(lim + 1,lim + 1 + n,b + 1) - lim;
				pos2--;
				cout << b + sum[min(pos1,pos2)] << ' ';
			}
			cout << '\n';
		}
		return 0;
	}
	while(T--)
	{
		cin >> n >> q;
		for1(1,n,i) cin >> a[i];
		for1(1,n,i) cin >> x[i];
		while(q--)
		{
			cin >> b >> y >> r;
			cout << find(b,y,r) << ' ';
		}
		cout << '\n';
	}
	return 0;
}