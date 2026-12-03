#include<bits/stdc++.h>
#define int long long
#define to(a) to_string(a)
#define for1(l,r,name) for(int name = l;name <= r;name++)
#define for2(r,l,name) for(int name = r;name >= l;name--)
using namespace std;
const int N = 5e3 + 5,MOD = 1e9 + 7;
int c,T,n,ppp,a[N],now[N],ans;
int ksm(int a,int b,int p)
{
	if(b == 0) return 1 % p;
	if(b == 1) return a % p;
	int tmp = ksm(a,b / 2,p) % p;
	return b % 2 ? tmp * tmp % p * a % p : tmp * tmp % p;
}
unordered_set<string> fff;
string tmp;
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while(T--)
	{
		fff.clear();
		ans = 0;
		cin >> n >> ppp;
		for1(1,n,i) cin >> a[i];
		if(n == 1)
		{
			ans = ksm(ppp,a[1],MOD);
			ans = (ans + ppp) % MOD;
			cout << ans << '\n';
			continue;
		}
		if(n == 2)
		{
			ans = ksm(ppp,2,MOD);
			ans = (ans + ksm(ppp,3,MOD)) % MOD;
			ans = (ans + ksm(ppp,4,MOD)) % MOD;
			if(a[2] != 1 && a[2] != 2) ans = (ans + ksm(ppp,1 + a[2],MOD)) % MOD;
			if(a[1] != 1 && a[1] != 2) ans = (ans + ksm(ppp,a[1] + 2,MOD)) % MOD;
			cout << ans % MOD << '\n';
			continue;
		}
		//完全不修改
		ans = ksm(ppp,a[1] + a[2] + a[3],MOD);
		tmp = to(a[1]) + to(a[2]) + to(a[3]);
		fff.insert(tmp);
		//本身
		now[1] = 1,now[2] = a[2],now[3] = a[3];
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = 1,now[2] = 1,now[3] = a[3];
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = 1,now[2] = 1,now[3] = 1;
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = a[1],now[2] = 2,now[3] = a[3];
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = a[1],now[2] = 2,now[3] = 2;
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = 2,now[2] = 2,now[3] = a[3];
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = 2,now[2] = 2,now[3] = 2;
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = a[1],now[2] = a[2],now[3] = 3;
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = a[1],now[2] = 3,now[3] = 3;
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = 3,now[2] = 3,now[3] = 3;
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = 1,now[2] = 2,now[3] = a[3];
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = 1,now[2] = 2,now[3] = 2;
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = 1,now[2] = a[2],now[3] = 3;
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = 1,now[2] = 1,now[3] = 3;
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = 1,now[2] = 3,now[3] = 3;
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = a[1],now[2] = 2,now[3] = 3;
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] =2,now[2] = 2,now[3] = 3;
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = 1,now[2] = 2,now[3] = 3;
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = 1,now[2] = 2,now[3] = 1;
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = 2,now[2] = 2,now[3] = 1;
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = 3,now[2] = 2,now[3] = 2;
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] = 3,now[2] = 2,now[3] = 3;
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		now[1] =1,now[2] = 1,now[3] = 2;
		tmp = to(now[1]) + to(now[2]) + to(now[3]);
		if(!fff.count(tmp))
		{
			ans = (ans + ksm(ppp,now[1] + now[2] + now[3],MOD)) % MOD;
			fff.insert(tmp);
		}
		cout << ans % MOD;
	}
	return 0;
}