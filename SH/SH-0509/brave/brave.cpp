#include<bits/stdc++.h>
using namespace std;
#define int long long
pair<int, int> m[500005]; 
int n, q, a[500005], x[500005], s[500005];
bool beaten[500005];
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0); 
	cin.tie(0); cout.tie(0);
	int c, T; cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i = 1; i <= n; i++) cin>>a[i], s[i] = s[i - 1] + a[i];
		for(int i = 1; i <= n; i++) cin>>x[i];
		for(int i = 1; i <= n; i++) m[i].first = x[i], m[i].second = a[i];
		while(q--)
		{ 
			int b, y, r; cin>>b>>y>>r;
			int q = upper_bound(x + 1, x + n + 1, y) - x; 
//			cout<<q<<endl;
			// new: C
			if(c == 15 || c == 16 || c == 17)
			{
				int w = upper_bound(x + 1, x + n + 1, r) - x;
				for(int i = 1; i <= w; i++)
				{
					if(b < m[i].second) break;
					b += m[i].second;
				}
				cout<<b<<' ';
				continue;
			} 
			// C over
			for(int i = 1; i <= n; i++) beaten[i] = 0;
			int flag = 1;
			int now = m[q].first, blo = m[q].second;
			r -= abs(y - m[q].first); 
			if(r < 0)
			{
				cout<<b<<' ';
				continue;
			}
			if(b >= blo) b += blo, beaten[q] = 1, q += flag;
			else flag *= -1, q += flag;
			while(r > 0)
			{
				while(beaten[q]) q += flag;
				r -= abs(now - m[q].first), now = m[q].first, blo = m[q].second; 
				if(r < 0) break;
//				cout<<"r "<<r<<" now "<<now<<" blo "<<blo<<" q "<<q<<" flag "<<flag<<" b "<<b<<endl; 
				if(blo == 0) break;
				if(b >= blo) b += blo, beaten[q] = 1, q += flag;
				else flag *= -1, q += flag;
			}
			cout<<b<<' '; 
		}
		cout<<endl;
	}
	return 0;
	/*
	0 1
	5 1
	1 1 1 1 1
	1 2 3 4 5
	1 0 2
	*/
	/*
	0 1
	6 1
	5 6 8 5 7 1
	-5 -2 1 4 7 9
	4 5 1000000000000000
	*/
	/*
	0 1
	6 1
	5 6 8 5 7 1
	-5 -2 1 4 7 9
	6 0 10
	*/
	/*
	0 1
	6 1
	1 2 1 1 1 1
	-6 -4 -2 0 2 4
	1000000000 -5 1
	*/
}
