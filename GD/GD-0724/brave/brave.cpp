#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 600015;

int c,T,n,q;
int a[N],x[N];

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> T;
	while(T--)
	{
		cin >> n >> q;
		for(int i = 1;i <= n;i++) cin >> a[i];
		for(int i = 1;i <= n;i++) cin >> x[i];
		
		int b,y,R;
		while(q--)
		{
			cin >> b >> y >> R;
			
			bool hxy = true;
			int now = lower_bound(x + 1,x + n + 1,y) - x,l = now - 1,r = now + 1,lst = y;
			int num = 0;
			while(now >= 1 && now <= n)
			{
				if(R < abs(lst - x[now]))
				{
					break;
				}
				else if(a[now] <= b)
				{
					num = 0;
					b += a[now];
					R -= abs(lst - x[now]);
					lst = x[now];
					if(hxy) now = r,r++;
					else now = l,l--;
				}
				else
				{
					num++;
					if(num >= 2) break;
					R -= abs(lst - x[now]);
					lst = x[now];
					if(hxy) now = l,l--,r--;
					else now = r,r++,l++;
					hxy = !hxy;
				}
			}
			
			cout << b << " ";
		}
		
		cout << "\n";
	}
	return 0;
}
