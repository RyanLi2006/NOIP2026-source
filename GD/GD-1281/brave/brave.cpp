#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5 + 5;
int c , T , n , q;
namespace N1
{
	int a[N] , x[N];
	ll suf[N] , bck[N];
	void one()
	{
		cin>>n>>q;
		suf[0] = bck[n + 1] = 0;
		for(int i = 1;i <= n;i++)cin>>a[i] , suf[i] = suf[i - 1] + a[i];
		for(int i = n;i >= 1;i--)bck[i] = bck[i + 1] + a[i];
		for(int i = 1;i <= n;i++)cin>>x[i];
		for(int i = 1;i <= q;i++)
		{
			int y;
			ll b , ts;
			cin>>b>>y>>ts;
			int j;
			for(j = 1;j <= n;j++)
				if(y < x[j])break;
			if(j == n + 1)
			{
				cout<<b<<" ";
				continue;
			}
			int l = j - 1 , r = j;
			int w = y;
			bool f = 0;
			while(ts > 0)
			{
				if(l < 0 && r > n)break;
				if(!(r <= n && x[r] - w <= ts && b >= a[r]) && !(l >= 1 && w - x[l] <= ts && b >= a[l]))break;
				if(f == 0)
				{
					while(r <= n && x[r] - w <= ts && b >= a[r])ts -= x[r] - w , b += a[r] , w = x[r] , r++;
					if(r <= n)ts -= x[r] - w , w = x[r] , f = !f;
					else break;
				}
				else if(f == 1)
				{
					while(l >= 1 && w - x[l] <= ts && b >= a[l])ts -= w - x[l] , b += a[l] , w = x[l] , l--;
					if(l >= 1)ts -= w - x[l] , w = x[l] , f = !f;
					else break;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
}
namespace N2
{
	int a[N] , x[N];
	int bck[N];
	ll suf[N];
	struct node
	{
		ll num;
		int w;
	}que[N];
	bool cmp(node x , node y)
	{
		return x.num < y.num;
	}
	void one()
	{
		cin>>n>>q;
		suf[0] = 0;
		for(int i = 1;i <= n;i++)scanf("%d" , &a[i]) , suf[i] = suf[i - 1] + a[i];
		for(int i = 1;i <= n;i++)scanf("%d" , &x[i]);
		for(int i = 1;i <= n;i++)
			que[i] = {suf[i] - 2 * suf[i - 1] , i};
		sort(que + 1 , que + n + 1 , cmp);
		bck[n + 1] = 1e9 + 7;
		for(int i = n;i >= 1;i--)bck[i] = min(bck[i + 1] , que[i].w);
		for(int i = 1;i <= q;i++)
		{
			int y;
			ll b , ts;
			cin>>b>>y>>ts;
			int l = 1 , r = n;
			while(l < r)
			{
				int mid = (l + r) >> 1;
				if(que[mid].num > b)r = mid;
				else l = mid + 1;
			}
			ll num = l;
			ll ans2 = 0;
			l = 1 , r = n;
			while(l < r)
			{
				int mid = (l + r + 1) >> 1;
				if(x[mid] - y > ts)r = mid - 1;
				else l = mid;
			}
			if(x[l] - y <= ts)ans2 = suf[l];
			if(que[num].num <= b)
				printf("%lld " , b + min(suf[n] , ans2));
			else
				printf("%lld " , b + min(suf[bck[num] - 1] , ans2));
		}
		cout<<endl;
	}
}
int main()
{
	freopen("brave.in" , "r" , stdin) , freopen("brave.out" , "w" , stdout);
	cin>>c>>T;
	while(T--)
	{
		if(0 <= c && c <= 9)
			N1::one();
		else if(15 <= c && c <= 17)
			N2::one();
		else N1::one();
	}
	return 0;
}
