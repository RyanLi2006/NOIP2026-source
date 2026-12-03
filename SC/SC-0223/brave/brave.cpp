#include <bits/stdc++.h>
#define ll long long
#define Int __int128
#define pb push_back
#define rep(i,a,b) for(int (i)=(a); (i)<=(b); (i)++)
#define drep(i,a,b) for(int (i)=(a); (i)>=(b); (i)--)
using namespace std;
const int maxn = 5e5+5;
ll read()
{
	char ch=getchar();ll x=0,c=1;
	while(isdigit(ch)^1){if(ch=='-')c=-c;ch=getchar();}
	while(isdigit(ch))x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
//	cout << x << endl;
	return x*c;
}
namespace sub1
{
	int n , m , a[maxn] , pos[maxn];
	ll s[maxn];
	bool check(ll b , ll t , ll t0 , ll l , ll r)
	{
		return b + s[r-1]-s[l-1] >= a[r] && pos[r]-t0 <= t;
	}
	bool check2(ll b , ll t , ll t0 , ll l , ll r)
	{
		return b + s[r]-s[l] >= a[l] && t0-pos[l] <= t;
	}
	int find(int p , int y)
	{
		int l = 1 , r = p , res = 0;
		while(l <= r)
		{
			int mid = l + r >> 1;
			if (pos[mid] < y)l=mid+1,res=mid;
			else r=mid-1;
		}
		return res;
	}
	void Solve()
	{
		rep(i , 1 , n)a[i]=s[i]=pos[i]=0;
		n=read(),m=read();
//		cout << n << " " << m << endl;
		rep(i , 1 , n)a[i]=read(),s[i]=s[i-1]+a[i];
		rep(i , 1 , n)pos[i]=read();
		while(m--)
		{
			ll b=read() , y=read() , t=read() , L=n , R=1;
			bool f = 0;
			ll cnt = 0;
			ll tmp = 0;
			while(t > 0)
			{
				int l,r;
				if (!f)
				{
					l = upper_bound(pos + R , pos + n + 1 , y)-pos , r = n;
					R=l;
					if (tmp == 0)L=l-1;
					ll res = R;
					rep(i , R , n+1)
					{
						res=i;
						if (i == n + 1 || b < a[i] || t-(pos[i]-y) < 0)break;
						b+=a[i];
					}
					t-=pos[res]-y;
					R=res;
					y=pos[res];
					f^=1;
					if (R > n)break;
					tmp++;
				}
				else 
				{
					l = 1 , r = find(L , y);
					ll res = L;
					L=r;
					drep(i , L , 0)
					{
						res=i;
						if (i == 0 || b < a[i] || t-(y-pos[i]) < 0)break;
						b+=a[i];
					}
					t-=y-pos[res];
					y=pos[res];
					L=res;
					f^=1;
					if (L < 1)break;
					tmp++;
				}
				if (tmp > 4 && b < a[L] && b < a[R])break;
			}
			cout << b << " ";
		}
		cout << "\n";
	}
}
namespace sub2
{
	int n , m , a[maxn] , pos[maxn];
	ll s[maxn] , b[maxn],mx[maxn];
	bool check(ll c , ll t , ll t0 , ll l , ll r)
	{
		return c + s[r-1]-s[l-1] >= a[r] && c >= mx[r] && pos[r]-t0 <= t;
	}
	void Solve()
	{
		rep(i , 1 , n)a[i]=s[i]=pos[i]=b[i]=0,mx[i]=0;
		n=read(),m=read();
		rep(i , 1 , n)a[i]=read(),s[i]=s[i-1]+a[i],b[i]=-s[i-1]+a[i],mx[i]=max(mx[i-1],b[i]);
		rep(i , 1 , n)pos[i]=read();
		while(m--)
		{
			ll c=read() , y=read() , t=read();
			int p = upper_bound(pos + 1 , pos + n + 1 , y) - pos;
			int l = p , r = n , res = p;
			while(l <= r)
			{
				int mid = l + r >> 1;
				if (check(c-s[p-1] , t , y , p , mid))l = mid + 1 , res=mid;
				else r = mid - 1;
			}
			res=min(res , n);
			if (!check(c-s[p-1],t,y,p,res))res--;
			ll ans = s[res]-s[p-1]+c;
			cout << ans << " ";
		}
		cout << "\n";
	}
}
namespace sub3
{
	int n , m , a[maxn] , pos[maxn];
	ll s[maxn];
	bool check(ll b , ll t , ll t0 , ll l , ll r)
	{
		return b + s[r-1]-s[l-1] >= a[r] && pos[r]-t0 <= t;
	}
	bool check2(ll b , ll t , ll t0 , ll l , ll r)
	{
		return b + s[r]-s[l] >= a[l] && t0-pos[l] <= t;
	}
	int find(int p , int y)
	{
		int l = 1 , r = p , res = 0;
		while(l <= r)
		{
			int mid = l + r >> 1;
			if (pos[mid] < y)l=mid+1,res=mid;
			else r=mid-1;
		}
		return res;
	}
	void Solve()
	{
		rep(i , 1 , n)a[i]=s[i]=pos[i]=0;
		n=read(),m=read();
		rep(i , 1 , n)a[i]=read(),s[i]=s[i-1]+a[i];
		rep(i , 1 , n)pos[i]=read();
		while(m--)
		{
			ll b=read() , y=read() , t=read() , L=n , R=1;
			bool f = 0 , f2 = 0;
			ll cnt = 0;
			ll tmp = 0;
			while(t > 0)
			{
				int l,r;
				if (!f)
				{
					l = upper_bound(pos + R , pos + n + 1 , y)-pos , r = n;
					R=l;
					if (tmp == 0)L=l-1;
					ll res = R;
					if (f2)
					{
						int p = lower_bound(pos + R , pos + n + 1 , y + t)-pos;
						if (y + t < pos[p])p--;
						b+=s[p]-s[R-1];
						break;
					}
					rep(i , R , n+1)
					{
						res=i;
						if (b > 30)break;
						
						if (i == n + 1 || b < a[i] || t-(pos[i]-y) < 0)break;
						b+=a[i];
					}
					t-=pos[res]-y;
					R=res;
					y=pos[res];
					f^=1;
					if (R > n)break;
					tmp++;
				}
				else 
				{
					l = 1 , r = find(L , y);
					ll res = L;
					L=r;
					if (f2)
					{
						int p = lower_bound(pos + 1 , pos + L + 1 , y-t)-pos;
						b+=s[L]-s[p-1];
						break;
					}
					drep(i , L , 0)
					{
						
						res=i;
						if (b > 30)break;
						if (i == 0 || b < a[i] || t-(y-pos[i]) < 0)break;
						b+=a[i];
					}
					t-=y-pos[res];
					y=pos[res];
					L=res;
					f^=1;
					if (L < 1)break;
					tmp++;
				}
				if (b > 30)f2=1;
				if (tmp > 4 && b < a[L] && b < a[R])break;
			}
			cout << b << " ";
		}
		cout << "\n";
	}
}
signed main ()
{
//	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read() , t=read();
	while(t--)
	{
		sub3::Solve();
//		if (15 <= c && c <= 17)sub2::Solve();
//		else if (10<=c&&c<=12)sub3::Solve();
//		else sub1::Solve();
	}
	return 0;
}

/*
0 1
5 1
1 2 3 7 5
1 2 3 4 5
1 0 5

*/