#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const long long inf = 1e18;
const long long mod = 1e9 + 7;
const long long N = 5e5 + 5;
int n , m;
int a[N];
int b[N];
int p;
int qpow(int x , int y)
{
	int res = 1;
	while(y)
	{
		if(y & 1)res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}
int check()
{
	vector<int>hc;
	int q = b[1];
	for(int i = 1 ; i <= n ; i++)if(b[i] != q){q = -1 ; break;}
	if(q != 0 && q != -1)
	{
		return qpow(p , q * n);
	}
	for(int i = 1 ; i <= n ; i++)
	{
		if(b[i] == a[i])continue;
		if(b[i] == 0)return 0;
		if(b[i] == i)continue;
		for(int j = min(i , b[i]) + 1 ; j <= max(i , b[i]) - 1 ; j++){
			if(b[j] <= min(i , b[i]) || b[j] >= max(i , b[i]))return 0;
		}
		if(b[b[i]] == i && b[i] != i)return 0;
		if(b[b[i]] == 0)return 0;
		if(b[b[i]] == a[b[i]])hc.push_back(b[i]);
	}
	for(int i : hc)
	{
		// cerr << "OO" << endl;
		if(b[i] == 0)return 0;
		if(b[i] == i)continue;
		for(int j = min(i , b[i]) + 1 ; j <= max(i , b[i]) - 1 ; j++){
			if(b[j] <= min(i , b[i]) || b[j] >= max(i , b[i]))return 0;
		}
		if(b[b[i]] == i && b[i] != i)return 0;
		if(b[b[i]] == 0)return 0;
	}
	int sum = 0;
	for(int i = 1 ; i <= n ; i++)sum += b[i];
	// for(int i = 1 ; i <= n ; i++)cerr << b[i] << ' ';
	// cerr << sum;
	// cerr << endl;
	return qpow(p , sum);
}
int dfs(int pos)
{
	if(pos == n + 1)return check();
	int res = 0;
	for(int i = 0 ; i <= n ; i++){
		b[pos] = i;
		res += dfs(pos + 1);
	}
	return res % mod;
}
signed main()
{
	cin.tie(0) , cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	int __ , ___;
	cin >> __ >> ___;
	while(___--)
	{
		cin >> n >> p;
		for(int i = 1 ; i <= n ; i++)cin >> a[i];
		cout << dfs(1) << endl;
	}
	return 0;
}