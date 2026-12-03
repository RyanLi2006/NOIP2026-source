#include<bits/stdc++.h>
using namespace std;
const int N = 5 * 1e5 + 10;
int c,T,n,q,a[N],f1[N],num[N];
map<int,int> f2;
bool st[N];
int abs1(int x)
{
	if (x < 0) return -x;
	return x;
}
void work1(int b,int y,int r)
{
	int u = 1;
	r++;
	for (;r;y += u,r--)
	{
		if (f2[y])
		{
			if (b >= a[f2[y]]) b += a[f2[y]];
			else u = -u;
		}
	}
	cout << b << " ";
	return;
}
void work2(int b,int y,int r)
{
	for (int i = 1;i <= n;i++)
	{
		if (abs1(y - f1[i]) > r)
		{
			cout << b + num[i - 1];
			return;
		}
		if (b + num[i - 1] < a[i])
		{
			cout << b + num[i - 1];
			return;
		}
	}
	cout << b + num[n];
	return;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> T;
	while (T--)
	{
		memset(a,0,sizeof(a));
		memset(f1,0,sizeof(f1));
		cin >> n >> q;
		for (int i = 1;i <= n;i++) 
		{
			cin >> a[i];
			num[i] = num[i - 1] + a[i];
		}
		for (int i = 1;i <= n;i++) 
		{
			cin >> f1[i];
			f2[f1[i]] = i; 
		}
		int b,y,r;
		while (q--)
		{
			memset(st,0,sizeof(st));
			cin >> b >> y >> r;
			if (c == 1 || c == 2 || c == 4 || c == 5 || c == 6) work1(b,y,r);
			if (c == 15 || c == 16 || c == 17) work2(b,y,r);
		}
		cout << endl;
		for (int i = 1;i <= n;i++) f2[f1[i]] = 0;
	}
	return 0;
}

