#include <bits/stdc++.h>
#define int long long
using namespace std;
int re()
{
	int sum = 0, p = 1;
	char ch = getchar();
	while(!isdigit(ch)){if(ch == '-')p = -1; ch = getchar();}
	while(isdigit(ch)){sum = sum * 10 + (ch - '0'); ch = getchar();}
	return sum * p;
}
const int N = 6e5 + 5;
int n, q, V[N], X[N], sv[N], f[N];
void sol1()
{
	while(q--)
	{
		int b = re(), y = re(), r = re();
		
		int lpos = y, cr = 0, cb = b, op = 1;
		int pos = lower_bound(X + 1, X + 1 + n, lpos) - X;
		int mxl = pos - 1, mxr = pos, lcb = -1;
		while(1)
		{
			int flg = 1;
			if(op == 1)
			{
				int nmxr = n + 1;
				for(int i = mxr; i <= n; i++)
				{
					if(cr + abs(X[i] - lpos) > r) {flg = 0; break;}
					cr += abs(X[i] - lpos), lpos = X[i];
					if(V[i] > cb){op = 0, nmxr = i; break;}
					cb += V[i];
				}
				mxr = nmxr;
				if(!flg || mxr == n + 1) break;
			}
			else
			{
				int nmxl = 0;
				for(int i = mxl; i >= 1; i--)
				{
					if(cr + abs(X[i] - lpos) > r){flg = 0; break;}
					cr += abs(X[i] - lpos), lpos = X[i];
					if(V[i] > cb){op = 1, nmxl = i; break;}
					cb += V[i];
				}
				mxl = nmxl;
				if(!flg || mxl == 0) break;
			}
			if(cb == lcb) break;
			lcb = cb;
		}
		cout << cb << " ";
	}
	cout << "\n";
}
void sol2()
{
	while(q--)
	{
		int b = re(), y = re(), r = re();
		
		int lpos = y, cr = 0, cb = b, op = 1;
		int pos = lower_bound(X + 1, X + 1 + n, lpos) - X;
		int mxl = pos - 1, mxr = pos, lcb = -1;
		while(1)
		{
			int flg = 1;
			if(op == 1)
			{
				int nmxr = n + 1, res = -1;
				for(int i = mxr; i <= n; i++)
				{
					if(cr + abs(X[i] - lpos) > r) {flg = 0; break;}
					cr += abs(X[i] - lpos), lpos = X[i];
					if(V[i] > cb){op = 0, nmxr = i; break;}
					cb += V[i];
					if(cb >= 30) {res = i; break;}
				}
				
				if(~res)
				{
					if(res == n) break;
					int l = res, R = n;
					while(l <= R)
					{
						int mid = (l + R) >> 1;
						if(cr + abs(X[mid] - X[res]) <= r) l = mid + 1;
						else R = mid - 1;
					}
					cb += sv[R] - sv[res];
					break;
				}
				mxr = nmxr;
				if(!flg || mxr == n + 1) break;
			}
			else
			{
				int nmxl = 0, res = -1;
				for(int i = mxl; i >= 1; i--)
				{
					if(cr + abs(X[i] - lpos) > r){flg = 0; break;}
					cr += abs(X[i] - lpos), lpos = X[i];
					if(V[i] > cb){op = 1, nmxl = i; break;}
					cb += V[i];
					if(cb >= 30) {res = i; break;}
				}
				if(~res)
				{
					if(res == 1) break;
					int l = 1, R = res;
					while(l <= R)
					{
						int mid = (l + R) >> 1;
						if(cr + abs(X[mid] - X[res]) <= r) R = mid - 1;
						else l = mid + 1;
					}
					cb += sv[res - 1] - sv[l - 1];
					break;
				}
				mxl = nmxl;
				if(!flg || mxl == 0) break;
			}
			if(cb == lcb) break;
			lcb = cb;
		}
		cout << cb;
		cout << " ";
	}
	cout << "\n";
}
void sol3()
{
	for(int i = 1; i <= n; i++)
	{
		f[i] = f[i - 1];
		if(f[i] + sv[i - 1] < V[i]) f[i] += V[i] - sv[i - 1] - f[i];
	}
	while(q--)
	{
		int b = re(), y = re(), r = re();
		r += y;
		int mx1 = upper_bound(X + 1, X + 1 + n, r) - X - 1;
		int mx2 = upper_bound(f + 1, f + 1 + n, b) - f - 1;
		cout << sv[min(mx1, mx2)] + b;
		cout << " ";
	}
	cout << "\n";
}
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int _ = re(), T = re();
	while(T--)
	{
		n = re(), q = re();
		for(int i = 1; i <= n; i++) V[i] = re();
		for(int i = 1; i <= n; i++) X[i] = re();
		for(int i = 1; i <= n; i++) sv[i] = sv[i - 1] + V[i];
		if(_ <= 9) sol1();
		else if(_ == 10 || _ == 11 || _ == 12) sol2();
		else if(_ == 15 || _ == 16 || _ == 17) sol3();
	}
	return 0;
}

