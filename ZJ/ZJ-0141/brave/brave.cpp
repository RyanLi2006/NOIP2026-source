#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
const ll INF = 1e18L;
int n , q ;
ll x[N], a[N] , cs;
ll pre[N] , suf[N];
void Solve()
{
	cin >> n >> q;
	for(int i = 1 ; i <= n ; i++)cin >> a[i];
	for(int i = 1 ; i <= n ; i++)cin >> x[i];
	x[0] = -INF , x[n + 1] = INF;
	a[0] = a[n + 1] = INF;
	// if(cs == 29 || cs == 31)
	// {
	// 	cerr << n << ' ' << q << "\n";
	// 	for(int i = 1 ; i <= n ; i++)cerr << a[i] << " \n"[i == n];
	// 	for(int i = 1 ; i <= n ; i++)cerr << x[i] << " \n"[i == n];
	// }
	for(int i = 1 ; i <= n ; i++)pre[i] = pre[i - 1] + a[i];
	suf[n + 1] = 0;
	for(int i = n ; i >= 1 ; i--)suf[i] = suf[i + 1] + a[i];
	auto bis = [&](int l , int r , auto chk)
	{
		if(!chk(l))return l - 1;
		while(l < r)
		{
			int mid = (l + r + 1) >> 1;
			if(chk(mid))l = mid;
			else r = mid - 1;
		}
		return l;
	};
	auto sib = [&](int l , int r , auto chk)
	{
		if(!chk(r))return r + 1;
		while(l < r)
		{
			int mid = (l + r) >> 1;
			if(chk(mid))r = mid;
			else l = mid + 1;
		}
		return r;
	};	
	while(q--)
	{
		ll b , t; 
		int pos , l , r , op = 0;
		cin >> b >> pos >> t;
		// if(cs == 29 || cs == 31)cerr << b << " " << pos << " " << t << "\n";
		int ii = bis(1 , n , [&](int i){return x[i] < pos;});
		if(x[ii + 1] - pos > t)
		{
			cout << b << " ";
			continue ;
		}
		else 
		{
			t -= x[ii + 1] - pos;
			pos = x[ii + 1];
		}
		if(a[ii + 1] > b)
		{
			op ^= 1;
			if(a[ii] > b || pos - x[ii] > t)
			{
				cout << b << " ";
				continue ;
			}
			else
			{
				t -= pos - x[ii] , pos = x[ii];
				r = l = ii , b += a[ii];
			}
		}
		else
		{
			r = l = ii + 1;
			b += a[ii + 1];
		}
		int turn = 0;
		while(t > 0 && (l <= n || r >= 1) && turn != 3)
		{
			int lt = l , rt = r;
			// cerr << l << ',' << r << ": " << b <<  " " << pos << ' ' << t << "; " << fail << "\n";
			if(op == 0)
			{
				if(r >= n)break ;
				int i = bis(r + 1 , n , [&](int i){return pre[i] - pre[r] <= b;});
				if(x[i + 1] - pos <= t)//it > i
				{
					t -= x[i + 1] - pos , pos = x[i + 1];
					b += pre[i] - pre[r] , r = i;
					if(b >= a[i + 1])r++ , b += a[i + 1];
					else op ^= 1;
				}
				else
				{
					int it = bis(r + 1 , n , [&](int i){return x[i] - pos <= t;});
					b += pre[it] - pre[r];
					break ;
				}
				if(r == rt)turn |= 1;
				else turn = 0;
				// int dt = x[i] - pos;
				// // cerr << "  " << i << " ; ";
				// if(x[i] - pos > t)
				// {
				// 	i = bis(r + 1 , i , [&](int i){return x[i] - pos <= t;});
				// 	// if(i && x[i] - pos > t)i--;
				// 	fail |= 4;
				// }
				// // cerr << i << "\n";
				// b += pre[i] - pre[r] , r = i;
				// if(r < n)t -= x[r + 1] - pos , pos = x[r + 1];
				// else break ;
				// if(r < n && b < a[r + 1])
				// {
				// 	if(r == rt)fail |= 1;
				// 	else fail &= ~3;
				// 	op ^= 1;
				// }
			}
			else
			{
				if(l <= 1)break ;
				int j = sib(1 , l - 1 , [&](int j){return suf[j] - suf[l] <= b;});
				if(pos - x[j - 1] <= t)//jt < j
				{
					t -= pos - x[j - 1] , pos = x[j - 1];
					b += suf[j] - suf[l] , l = j;
					if(b >= a[j - 1])l-- , b += a[j - 1];
					else op ^= 1;
				}
				else
				{
					int jt = sib(1 , l - 1 , [&](int j){return pos - x[j] <= t;});
					b += suf[jt] - suf[l];
					break ;
				}
				if(l == lt)turn |= 2;
				else turn = 0;
				// int i = bis(r + 1 , n , [&](int i){return pre[i] - pre[r] <= b;});
				// int it = bis(r + 1 , n , [&](int i){return x[i] - pos <= t;});
				// if(it > i)//it == i?
				// {
				// 	t -= x[i + 1] - pos , pos = x[i + 1];
				// 	b += pre[i] - pre[r] , r = i;
				// 	if(b >= a[i + 1])r++ , b += a[i + 1];
				// 	else op ^= 1;
				// }
				// else
				// {
				// 	b += pre[it] - pre[r];
				// 	break ;
				// }
				// int j = bis(0 , l - 1 , [&](int j){return pre[l - 1] - pre[j] > b;});
				// // cerr << "  " << j << " ; ";
				// if(pos - x[j + 1] > t)
				// {
				// 	j = bis(j , l - 1 , [&](int j){return pos - x[j + 1] > t;});
				// 	// if(j < n && pos - x[j + 1] > t)j++;
				// 	fail |= 4;
				// }
				// // cerr << j << "\n";
				// j += 1;

				// b += pre[l - 1] - pre[j] , l = j + 1;
				// if(l > 1)t -= pos - x[l - 1] , pos = x[l - 1];
				// else break ;
				// if(l > 1 && b < a[l - 1])
				// {
				// 	if(l == lt)fail |= 2;
				// 	else fail &= ~3;
				// 	op ^= 1;
				// }
			}
		}
		cout << b << " ";
	}
	cout << "\n";
	// cerr << "Case over\n";
	return ;
}
int main()
{
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	int c , T; cin >> c >> T;
	for(cs = 1; cs <= T ; cs++)Solve();
	return 0;
}