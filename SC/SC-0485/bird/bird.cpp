#include <bits/stdc++.h>
#define int long long
#define hash ZhaoAk
#define y1 qht_yjx
#define endl "\n"
#define maxn 5005
#define mod 1000000007ll
#define pii pair <int ,int>
#define vt vector
#define pb push_back
#define rep(i ,l ,r) for (int i = l ;i <= r ;i ++)
#define per(i ,l ,r) for (int i = r ;i >= l ;i --)
#define I ios :: sync_with_stdio (0);
#define AK cin.tie (0);
#define CSP cout.tie (0);


using namespace std;


int ksm (int d ,int z)
{
	if (z == 0)
		return 1;
	if (z == 1)
		return d;
	
	int t = ksm (d ,(z >> 1));
	
	if (z & 1)
		return t * t % mod * d % mod;
	return t * t % mod;
}


int n ,p;


vt <int> vec;


map <vt <int> ,int> mp;


int DFS (vt <int> v)
{
	mp[v] = 1;
	int ans = 0;
//	rep (i ,1 ,n)
//		cout << v[i] << " ";
//	cout << endl;
	int s = 0;
	rep (i ,1 ,n)
		s += v[i];
	ans = (ans + ksm (p ,s)) % mod;
	rep (l ,1 ,n)
		rep (r ,l ,n)
			rep (x ,l ,r)
			{
				vt <int> zc = v;
				rep (i ,l ,r)
					zc[i] = x;
				if (! mp[zc])
					mp[zc] = 1 ,ans = (ans + DFS (zc)) % mod;
			}
	return ans;
}


void Gogogo ()
{
	cin >> n >> p;
	
	vec.resize (n + 1);
	rep (i ,1 ,n)
		cin >> vec[i];
	
	mp.clear ();
	
	cout << DFS (vec) << endl;
	
	return ;
}


signed main ()
{
	I AK CSP
	
	freopen ("bird.in" ,"r" ,stdin);
	freopen ("bird.out" ,"w" ,stdout);
	
	int c ,T;
	cin >> c >> T;
	
	while (T --)
		Gogogo (); 

	return !!!!! ("ShZhao" && "SHzhao");
}
// Code by Lyyq.
// wage.




