#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 10;
int n,q;
ll a[N];
ll b[N];
int find(ll x)
{
	int l = 1,r = n,mid,best = n + 1;
	while(l <= r)
	{
		mid = (l + r) / 2;
		if(b[mid] > x)
		{
			best = mid;
			r = mid - 1;
		}
		else l = mid + 1;
	}
	return best;
}
ll pre[N];
int f[N];
set < pair < long long , int > > s;
set < pair < long long , int > > t;
ll qx[N];
ll qy[N];
ll qz[N];
ll sum[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cs,T;
	scanf("%d %d",&cs,&T);
	while(T--)
	{
		scanf("%d %d",&n,&q);
		for(int i = 1;i <= n;i++)
		{
			scanf("%lld",&a[i]);
		}
		for(int i = 1;i <= n;i++)
		{
			scanf("%lld",&b[i]);
		}
		if(cs >= 15 && cs <= 17)
		{
			s.clear();
			t.clear();
			pre[n + 1] = b[n + 1] = a[n + 1] = 0;
			for(int i = 1;i <= n;i++)
			{
				ll x = a[i] - a[i - 1] - a[i - 1];
				sum[i] = sum[i - 1] + a[i];
				pre[i] = pre[i - 1] + x;
			}
			pair < long long , int > p;
			for(int i = 1;i <= q;i++)
			{
				ll x,y,z;
				scanf("%lld %lld %lld",&y,&x,&z);
				qx[i] = x, qy[i] = y, qz[i] = z;
//				ll r = find(x);
				p.first = y + pre[1] - a[1];
				p.second = i;
				s.insert(p);
				p.first = x + z;
				t.insert(p);
			}
			for(int i = 1;i <= q;i++) f[i] = 0;
			ll mx = 0;
			for(int i = 1;i <= n;i++)
			{
				while(!t.empty())
				{
					p = *t.begin();
					if(f[p.second]) 
					{
						t.erase(p);
						continue;
					}
					if(p.first < b[i])
					{
						f[p.second] = i;
						t.erase(p);
						continue;
					}
					break;
				}
				mx = max(mx,pre[i]);
				while(!s.empty())
				{
					p = *s.begin();
					if(f[p.second]) 
					{
						s.erase(p);
						continue;
					}
					if(p.first < mx)
					{
						f[p.second] = i;
						s.erase(p);
						continue;
					}
					break;
				}
			}
			while(!s.empty())
			{
				p = *s.begin();
				if(f[p.second])
				{
					s.erase(p);
					continue;
				 } 
				f[p.second] = n + 1;
				s.erase(p);
			}
			for(int i = 1;i <= q;i++)
			{
				printf("%lld ",sum[f[i] - 1] + qy[i]);
			}
			printf("\n");
			continue;
		}
//		printf("! ");
		while(q--)
		{
			ll y,x,z;
			scanf("%lld %lld %lld",&y,&x,&z);
			int l,r;
			r = find(x);
			l = r - 1;
			int f = 1; 
			int w = 1;
			int o = 1;
//			printf("(%lld %lld %lld) ",l, r,z);
			while(f)
			{
				f = 0;
				if(w)
				{
					while(r <= n && a[r] <= y && b[r] - x <= z) y += a[r], f = 1, z -= b[r] - x,x = b[r],r++;
					if(r > n) break;
					z -= b[r] - x;
					if(o) f = 1;
					o = 0;
//					printf("(%d %d %d)\n",l,r,z);
				}
				else
				{
					while(l >= 1 && a[l] <= y && x - b[l] <= z) y += a[l], f = 1,z -= x - b[l],x = b[l],l--;
					if(!l) break;
					z -= x - b[l];
//					printf("(%d %d %d)\n",l,r,z);
				}
				w = !w;
			}
			printf("%lld ",y);
			
		}
		printf("\n");
	}
	return 0;
}

/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

*/

/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/