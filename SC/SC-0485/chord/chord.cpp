#include <bits/stdc++.h>
#define int long long
#define hash ZhaoAk
#define y1 qht_yjx
#define endl "\n"
#define maxn 5
#define pii pair <int ,int>
#define vt vector
#define pb push_back
#define rep(i ,l ,r) for (int i = l ;i <= r ;i ++)
#define per(i ,l ,r) for (int i = r ;i >= l ;i --)
#define I ios :: sync_with_stdio (0);
#define AK cin.tie (0);
#define CSP cout.tie (0);


using namespace std;


void chkmnm (int &x ,int y)
{
	x = min (x ,y);
	return ;
}


int gcd (int a ,int b)
{
	if (a < b)
		swap (a ,b);
	if (a % b == 0)
		return b;
	return gcd (b ,a % b);
}


void Gogogo ()
{
	int a ,b;
	cin >> a >> b;
	
	if (a < b)
		swap (a ,b);
	if (a == b)
	{
		cout << a << endl;
		return ;
	}
	
	int dlt = a - b;
	
	vt <int> v;
	rep (i ,1 ,dlt)
	{
		if (i * i > dlt)
			break ;
		if (dlt % i != 0)
			continue ;
		v.pb (i);
		if (i * i != dlt)
			v.pb (dlt / i);
	}
	
	sort (v.begin () ,v.end () ,less <int> ());
	
	int ans = a * b / gcd (a ,b);
	for (int y : v)
	{
//		cout << "-- " << y << " --" << endl;
		int a_ = ((a + y - 1) / y) * y ,b_ = ((b + y - 1) / y) * y;
		int hcf = gcd (a_ ,b_);
		chkmnm (ans ,a_ * b_ / hcf);
	}
	
	cout << ans << endl;
	
	return ;
}


signed main ()
{
	I AK CSP
	
	freopen ("chord.in" ,"r" ,stdin);
	freopen ("chord.out" ,"w" ,stdout);
	
	int c ,T;
	cin >> c >> T;
	
	while (T --)
		Gogogo ();
	
	return !!!!! ("ShZhao" && "SHzhao");
}
// Code by Lyyq.
// wage.


