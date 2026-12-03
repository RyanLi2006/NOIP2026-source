#include<bits/stdc++.h>
#define _eggy_ using
#define _party_ namespace
#define sf scanf
#define pf printf
_eggy_ _party_ std; _party_ llamn{ _party_{

#define ll long long
#define un unsigned
#define ull un ll

int n,m,i,j,k,t0,t1,t2,t3,t4,t5,t6,t7,t8,t9,t10,t11,t12,t13,t14,t15,t16,t17,t18,t19,t20,t21,t22,t23,t24,t25,t26,t27,t28,t29,t30;

//mt19937 rnd(time(0));
//int rd(int l, int r) {return rnd() % (r-l+1) + l;}

struct p3{int a,b,c;};
int cd(p3 a)
{
	return a.a * 25 + a.b * 5 + a.c;
}
p3 ecd(int x)
{
	return {x / 25, (x / 5) % 5, x % 5};
}
set<int> s;
int c,_;

#define mod 1000000007ll
ll bs;
ll fpow(ll a, ll b)
{
	a %= mod;
	ll ans = 1; while (b)
	{
		if (b&1) (ans *= a) %= mod;
		(a *= a) %= mod; b >>= 1;
	}return ans;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	//ios::sync_with_stdio(0), cin.tie(0);
	cin >> c >> _; while (_--)
	{
		cin >> n >> bs;
		if (n == 1)
		{
			cin >> t1;
			if (t1) cout << bs << '\n';
			else cout << (bs + 1) % mod << '\n';
		}else if (n == 2)
		{
			s.clear();
			s.insert(cd({1,1}));
			s.insert(cd({1,2}));
			s.insert(cd({2,2}));
			cin >> t1 >> t2;
			
			s.insert(cd({t1,t2}));
			s.insert(cd({t1,2}));
			s.insert(cd({1,t2}));
		}else 
		{
			s.clear();
			s.insert(cd({1,2,1}));
			s.insert(cd({2,2,1}));
			s.insert(cd({3,2,2}));
			s.insert(cd({3,2,3}));
			cin >> t1 >> t2 >> t3;
			
s.insert(cd({t1,t2,t3}));
s.insert(cd({t1,t2,3}));
s.insert(cd({t1,2,t3}));
s.insert(cd({1,t2,t3}));
s.insert(cd({1,1,t3}));
s.insert(cd({1,2,t3}));
s.insert(cd({2,2,t3}));
s.insert(cd({t1,2,2}));
s.insert(cd({t1,2,3}));
s.insert(cd({t1,3,3}));
for (i = 1; i <= 3; i++)
{
	for (j = i; j <= 3; j++)
	{
		for (k = j; k <= 3; k++)
		{
			s.insert(cd({i,j,k}));
			//pf("i j k %d %d %d\n",i,j,k);
		}
	 } 
}
		
		}if (n >= 2)
		{
			int ans[10]; memset(ans,0,sizeof(ans));
			for (int i : s)
			{
				t1 = ecd(i).a, t2 = ecd(i).b, t3 = ecd(i).c;
				//pf("%d %d %d\n",t1,t2,t3);
				ans[t1+t2+t3]++;
			}
			ll aans = 0;
			for (i = 0; i < 10; i++)
			{
				aans += ans[i] * fpow(bs,i);
				aans %= mod;
			}aans %= mod;
			cout << aans << '\n';
		}//pf("-----\n");
	} 
	return 0;
}
}} signed main() {return llamn::main();}

/*
luogu 1038651 llamn
性质 B: a_i = 0
不降序列一定可达，a[x] == y && a[y] == x 一定不可达
那么可达的条件到底是什么？
 
考虑 n = 2
0 0
0 2
1 0
1 1
1 2
2 2
一种不动，两种 
没有 2 1 

[1, 1, 0]、[1, 1, 1]、[1, 1, 2]、
[1, 1, 3]、[1, 2, 0]、[1, 2, 1]、[1, 2, 2]、[1, 2, 3]、[1, 3, 3]、[2, 1, 0]、[2, 1, 3]、[2, 2, 0]、[2, 2, 1]、
[2, 2, 2]、[2, 2, 3]、[2, 3, 3]、[3, 2, 2]、[3, 2, 3] 和 [3, 3, 3]
不行我怀疑我连n = 3都打不出来 
12:11。后两题拿了 0 分
 
暴力人工枚举 n = 3 !!!
不枚举没有 0 的、没有逆序对的 
0 0 0
0 0 3
0 2 0
1 0 0

1 1 0
1 2 0
2 2 0

0 2 2
0 2 3
0 3 3

1 2 1
2 2 1
3 2 2
3 2 3


0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

12:51 AC 样例 1 
*/

