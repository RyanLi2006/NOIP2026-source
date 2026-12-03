#include <bits/stdc++.h>
#define int long long
#define hash ZhaoAk
#define y1 qht_yjx
#define endl "\n"
#define maxn 600005
#define pii pair <int ,int>
#define vt vector
#define pb push_back
#define rep(i ,l ,r) for (int i = l ;i <= r ;i ++)
#define per(i ,l ,r) for (int i = r ;i >= l ;i --)
#define I ios :: sync_with_stdio (0);
#define AK cin.tie (0);
#define CSP cout.tie (0);


using namespace std;


int c ,n ,q ,a[maxn] ,x[maxn] ,prv[maxn] ,nxt[maxn] ,pres[maxn] ,mxm[maxn];


void Gogogo ()
{
	cin >> n >> q;
	rep (i ,1 ,n)
		cin >> a[i];
	rep (i ,1 ,n)
		cin >> x[i];
	
	if (c >= 15 && c <= 17)
	{
		// solve it
		rep (i ,1 ,n)
			pres[i] = pres[i - 1] + a[i] ,mxm[i] = max (mxm[i - 1] ,a[i] - pres[i - 1]);
		
		while (q --)
		{
			int b ,y ,r;
			cin >> b >> y >> r;
			int pos = 0;
			per (j ,0 ,20)
				if (pos + (1 << j) <= n && x[pos + (1 << j)] - y <= r && b >= mxm[pos + (1 << j)])
					pos += (1 << j);
			cout << b + pres[pos] << " ";
		}
		
		cout << endl;
		
		return ;
	}
	
	while (q --)
	{
		rep (i ,1 ,n)
			prv[i] = i - 1 ,nxt[i] = i + 1;
		int b ,y ,r;
		cin >> b >> y >> r;
		int fx = 1;
		if (y > x[n])
		{
			cout << b << " ";
			continue ;
		}
		int ps = lower_bound (x + 1 ,x + n + 1 ,y) - x;
//		cout << "ps : " << ps << endl;
		if (x[ps] - y > r)
		{
			cout << b << " ";
			continue ;
		}
		r -= (x[ps] - y) ,y = x[ps];
		int lx = 0;
		while (r >= 0)
		{
//			cout << "QWQ : " << r << " " << ps << endl;
			if (ps == 0 || ps == n + 1)
				break ;
			if (a[ps] <= b)
				b += a[ps] ,prv[nxt[ps]] = prv[ps] ,nxt[prv[ps]] = nxt[ps] ,lx = 0;
			else
				fx ^= 1 ,lx ++;
			if (lx == 2)
				break ;
			ps = fx ? nxt[ps] : prv[ps];
			r -= abs (y - x[ps]);
			y = x[ps];
		}
		cout << b << " ";
	}
	
	cout << endl;
	
	return ;
}


signed main ()
{
	I AK CSP
	
	freopen ("brave.in" ,"r" ,stdin);
	freopen ("brave.out" ,"w" ,stdout);
	
	int T;
	cin >> c >> T;
	
	while (T --)
		Gogogo ();

	return !!!!! ("ShZhao" && "SHzhao");
}
// Code by Lyyq.
// wage.



/*
0 1
6 6
8 30 1 1 1 1
-6 -4 -2 0 2 4
7 -3 6
7 -3 7
7 -3 8
6 -3 1000
7 -3 1000
8 -3 1000
*/