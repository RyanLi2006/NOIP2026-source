#include <bits/stdc++.h>
using namespace std;
#define int long long
struct node
{
	int num , id;
};
struct ques
{
	int b , y , r;
}q[500010];
int a[500010] , x[500010];
int n , Q;
void solve(int b , int y , int rt)
{
	int l = -1, r , op = 1;
	for(int i = 1 ; i <= n ; i++)
	{
		if(x[i] > y)
		{
			l = i - 1;
			r = i;
			break;
		}
	}
	if(l == -1)
	{
		cout << b;
		return ;
	}
//	cout << l << " " ;
	int dis = 0;
	while(dis <= rt)
	{
		if(b < a[r] && b < a[l])break;
//		cout << b << " " << y <<  " ";
		if(op == 1)
		{
			if(r > n)break;
			int nd = x[r] - y;
			if(dis + nd > rt)break;
			dis = nd + dis;
			y = x[r];
			if(b >= a[r])
			{
				b += a[r];
				r++;
			}
			else op *= -1;
		}
		else
		{
			if(l < 1)break;
			int nd = y - x[l];
			if(dis + nd > rt)break;
			dis = nd + dis;
			y = x[l];
			if(b >= a[l])
			{
				b += a[l];
				l--;
			}
			else op *= -1;
		}
	}
	cout << b;
}
signed main()
{
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	ios::sync_with_stdio(false); 
	int c , t;
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> Q;
		for(int i = 1 ; i <= n ; i++)cin >> a[i];
		for(int i = 1 ; i <= n ; i++)
		{
			cin >> x[i];
		}
		for(int i = 1 ; i <= Q ; i++)
		{
			cin >> q[i].b >> q[i].y >> q[i].r;
		}
		for(int i = 1 ; i <= Q ; i++)
		{
			if(c <= 14)solve(q[i].b , q[i].y , q[i].r);
			cout << " ";
		}
		cout << endl;
	}
	return 0;
}
