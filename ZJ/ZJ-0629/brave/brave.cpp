#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10; 
int c,t;
int n,q,y;
long long r,b;
struct node{
	long long a,x;
}monster[N];
int find(int l,int r,int y)
{
	int res = 0;
	while(l <= r)
	{
		int mid = l + r >> 1;
		if(monster[mid].x > y) r = mid - 1;
		else l = mid + 1,res = mid;
	}
	return res;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i = 1; i <= n; ++i)	cin >> monster[i].a;
		for(int i = 1; i <= n; ++i) cin >> monster[i].x;
		while(q--)
		{
			cin >> b >> y >> r;
			if(y > monster[n].x)
			{
				cout << b << ' ';
				continue;
			}
			if(y < monster[1].x)
			{
				int nxt = 1;
				while(b >= monster[nxt].a && abs(monster[nxt].x - y) <= r)
				{
					r -= abs(monster[nxt].x - y);
					y = monster[nxt].x;
					b += monster[nxt].a;
					nxt += 1;
				}
				cout << b << ' ';
				continue;
			}
			int pos;
			if(y < monster[1].x) pos = 0;
			else pos = find(1,n,y);
			int left = pos,right = pos + 1,nxt = pos + 1;
			bool flag = 1;
			bool suc = 1;
			while(abs(monster[nxt].x - y) <= r)
			{
				r -= abs(monster[nxt].x - y);
				y = monster[nxt].x;
				if(b >= monster[nxt].a)
				{
					suc = 1;
					b += monster[nxt].a;
					if(flag) ++right,nxt = right;
					else --left,nxt = left;
				}
				else
				{
					if(suc == false) break;
					suc = false;
					flag = !flag;
					if(flag) nxt = right;
					else nxt = left;
				}
				if(left == -1 || right > n) break;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
