#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
vector<int> a[2005];
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
//	for (int i = 2;i <= 2000;i++)
//	{
//		for (int j = i;j <= 2000;j += i)
//		{
//			a[j].push_back(i);
//		}
//	}
	while (T--)
	{
		int x,y;
		cin >> x >> y;
		if (abs(x-y) == 1) 
		{
			cout << x*y << "\n";
			continue;
		}
		int ans = x*y; // maximum val
		for (int i = 0;i <= abs(x-y);i++)
		{
			int cx = i+x,cy = i+y;
			int sum = 0;
			if (cx != cy) sum = ((cx)*(cy)) / (abs(cx-cy));
			else sum = cx;
			if ((sum % cx == 0 && sum % cy == 0)) 
			{
				ans = min(ans,sum);
			}
			if (max(cx,cy) % min(cx,cy) == 0) ans = min(ans,max(cx,cy));
//			int ind1 = a[cx].size()-1,ind2 = a[cy].size()-1;
//			while (ind1 >= 0 && ind2 >= 0)
//			{
//				//cout << a[cx][ind1] << ' ' << a[cy][ind2] << "\n";
//				if (a[cx][ind1] == a[cy][ind2] && sum / a[cx][ind1] >= max(x,y))
//				{
//					sum /= a[cx][ind1];
//					ind1--;
//					ind2--;
//				}
//				else if (a[cx][ind1] < a[cy][ind2]) ind2--;
//				else ind1--;
//				//cout << sum << "\n";
//			}
//			ans = min(ans,sum);
		}
		
		cout << ans << "\n";
	}
}
