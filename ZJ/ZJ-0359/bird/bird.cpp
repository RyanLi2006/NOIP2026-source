#include <bits/stdc++.h>
#define int long long
using namespace std;

int alist[50];
int book[50];
int answer;
int n, p;
const int MOD = 1000000007;

struct sing
{
	int left;
	int right;
	int x;
};
sing slist[10000];
int stop = 0;

int quick_pow(int a, int b)
{
	if (b == 0) return 1;
	if (b == 1) return a % MOD;
	int k = quick_pow(a, b / 2) % MOD;
	if (b % 2 == 0) return k * k % MOD;
	return (k * k % MOD) * a % MOD;
}

int contribute()
{
//		cout << "Suc" << endl;
//	for (int i = 0; i < n; i++)
//	{
//		cout << book[i] + 1 << " " ;
//	}
//	cout <<endl;
	int sum = 0;
	for (int i = 0; i < n; i++)
	{
		sum += book[i] + 1;
	}
//	cout << "sum!" << sum << endl;
	return quick_pow(p, sum);
}

int used[100000];
int seq[100000];


int check()
{
//	cout << "DEBUG" << endl;
//	for (int i = 0; i < stop; i++)
//	{
//		cout << slist[i].left << " " << slist[i].right << " " << slist[i].x << endl;
//	}
//	cout <<"DEBUG END" << endl;
	int tmp[50]; 
	for (int i = 0; i < 50; i++)
	{
		tmp[i] = alist[i];
	}
	
	for (int i = 0; i < stop; i++)
	{
		for (int j = slist[seq[i]].left; j <= slist[seq[i]].right; j++)
		{
			tmp[j] = slist[seq[i]].x;
		}
	}
	
	for (int i = 0; i < 50; i++)
	{
		if (tmp[i] != book[i]) return false;
	}

	return true;
}


int fin(int k)
{
	int answer = 0;
	if (k == stop)
	{
		return check();
	}
	for (int i = 0; i < stop; i++)
	{
		if (used[i] == 0)
		{
			seq[k] = i;
			used[i] = 1;
			if (fin(k + 1))
			{
				answer = 1;
			}
			used[i] = 0;
		}
	}
	return answer;
}

int solve()
{
	stop = 0;
	for (int i = 0; i < n; i++)
	{
		if (book[i] == -1 & alist[i] != -1) return 0;
		if (book[i] != alist[i])
		{
			slist[stop++] = {min(book[i], i), max(book[i], i) ,book[i]};
		}
	}
	if (fin(0))
	{
		answer += contribute();
		answer %= MOD;
	}
	return 0;
}

int dfs1(int nowat)
{
	if (nowat == n)
	{
		for (int i = 0; i < n; i++)
		{
			book[i] -= 1;
		}
//		cout << "TRY" << endl;
//		for (int i = 0; i < n; i++)
//		{
//			cout << book[i] << " " ;
//		}
//		cout <<endl;
//		cout << "END" << endl;
		solve(); 
		for (int i = 0; i < n; i++)
		{
			book[i] += 1;
		}
		return 0;
	}
	for (int i = 0; i <= n; i++)
	{
		book[nowat] = i;
		dfs1(nowat + 1);
	}
	return 0;
}

int once()
{
	answer = 0;
	cin >> n >> p;
	for (int i = 0; i < n; i++)
	{
		cin >> alist[i];
		alist[i] -= 1;
	}
	dfs1(0);
	cout << answer << endl;
	return 0;
}

signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	while(t--)
	{
		once();
	}
	
}