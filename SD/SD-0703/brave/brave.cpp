#include<bits/stdc++.h>
using namespace std;
const long long M = 2e18 + 50;
long long k,x,t,n,q,a[200050],b[200050],sum[200050],ans[200050];
long long _a[200050],_b[200050],_sum[200050];
mt19937_64 rng(time(0));
long long rnd(long long l,long long r)
{
	return rng() % (r - l + 1) + l;
}
bool check1(long long l,long long r,long long k)
{
	long long res = sum[r - 1] - sum[l - 1] + k;
	if(res >= a[r])return 1;
	else return 0;
}
bool check2(long long l,long long r,long long k)
{
	long long res = sum[r] - sum[l] + k;
	if(res >= a[l])return 1;
	else return 0;
}
struct node
{
	int x;
	bool ccx;
};

node _find(bool f,long long x,long long ti,long long k)
{
	if(f == 1)
	{
		int id = lower_bound(b + 1,b + n + 1,x) - b;
		int j = id;
		while(check1(id,j,k))
		{
			if(x + ti >= b[j])j++; 
			else return {j,0};
		}
		return {j,1};
	}
	else
	{
		int id = upper_bound(b + 1,b + n + 1,x) - b - 1;
		int j = id;
		//cerr << "_findÖĞ " << id << " " << j << " " << ti << " k " << k << " " << a[id] << endl;
		while(check2(j,id,k))
		{
			//cerr << "_findÖĞ " << id << " " << j << " " << ti << endl;
			if(x - ti <= b[j])j--; 
			else return {j,0};
		}
		return {j,1};
	}	
}
void solve()
{
	for(int i = 0;i <= n + 1;i++)sum[i] = 0;
	cin >> n >> q;
	for(int i = 1;i <= n;i++)cin >> a[i];
	for(int i = 1;i <= n;i++)cin >> b[i];
	for(int i = 1;i <= n + 1;i++)sum[i] = sum[i - 1] + a[i];
	b[0] = -M;
	b[n + 1] = M;
	for(int qqq = 1;qqq <= q;qqq++)
	{
		cin >> k >> x >> t;
		int id = lower_bound(b + 1,b + n + 1,x) - b;
		long long L = id - 1,R = id,cnt = 0,LL = id - 1,RR = id,lin = 101;
		bool f = 1;
		t += b[R] - b[L];
		while(t >= b[R] - b[L])
		{
			cnt++;
			if(cnt == lin && LL == L && RR == R)break;
			else if(cnt == lin)
			{
				lin = rnd(101,123);
				cnt = 0;
				LL = L;
				RR = R;
			}
			//cerr << cnt << " " << L << " " << R << " " << LL << " " << RR << endl;
			//cerr << "R,L,t,f,x: " << R << " " << L << " " << t << " " << f << " " << x << endl;
			t -= b[R] - b[L];
			if(f == 1)
			{
				node fr = _find(1,x,t,k);
				//cerr << "_find: "<< fr.x << " " << fr.ccx << endl;
				if(fr.ccx == 0)t = -1;
				R = fr.x;
				x = b[L];
			}
			else
			{
				node fr = _find(0,x,t,k);
				//cerr << "_find: "<< fr.x << " " << fr.ccx << endl;
				if(fr.ccx == 0)t = -1;
				L = fr.x;
				x = b[R];
			}
			f = 1 - f;
			//cnt++;
		}
		//cerr << "R,L,t,f: " << R << " " << L << " " << t << " " << f << " cnt: " << cnt << endl;
		ans[qqq] = sum[R - 1] - sum[L] + k;
	}
	for(int i = 1;i <= q;i++)cout << ans[i] << " ";
	cout << "\n";
	return;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin >> C >> T;
	while(T--)solve();
	
	return 0;
}
//big#Surprise@26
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

6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
R,L,t,f: 3 3 10 1
_find: 3 1
R,L,t,f: 3 3 10 0
_find: 3 1
R,L,t,f: 3 3 10 1
_find: 3 1
*/
