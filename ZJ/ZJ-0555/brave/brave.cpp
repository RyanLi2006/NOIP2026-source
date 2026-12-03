#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
namespace FastIO
{
	const int BUF_SIZE = 1<<20;
	char inBuf[BUF_SIZE];
	char outBuf[BUF_SIZE];
	char *p1 = inBuf, *p2 = inBuf;
	char *op = outBuf;
	inline char gc()
	{
		if(p1 == p2) p2 = (p1 = inBuf) + fread(inBuf, 1, BUF_SIZE, stdin);
		return p1 == p2 ? EOF :*p1++; 
	}
	inline void pc(char x)
	{
		if(op == outBuf+BUF_SIZE)
		{
			fwrite(outBuf, 1, BUF_SIZE, stdout);
			op = outBuf;
		}
		*op++ = x;
	}
	inline void flush()
	{
		fwrite(outBuf, 1, op-outBuf, stdout);
		op = outBuf;
	}
	inline ll read()
	{
		ll x = 0, f = 1;
		char ch = gc();
		while(!isdigit(ch))
		{
			if(ch == '-') f = -1;
			ch = gc();
		}
		while(isdigit(ch))
		{
			x = x*10+ch-'0';
			ch = gc();
		}
		return x*f;
	}
	inline void write(ll x)
	{
		if(x < 0)
		{
			pc('-');
			x = -x;
		}
		static char stk[40];
		int top = 0;
		do
		{
			stk[top++] = x%10+'0';
			x /= 10;
		}while(x);
		while(top--) pc(stk[top]);
	}
	inline void writeln(ll x){write(x);pc('\n');}
}
//using namespace FastIO;
ll c, t;
ll n, q;
const int N=600010;
ll vis[100010];
vector<ll> a, x;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	
	while(t--)
	{
		cin >> n >> q;
		a.clear();
		x.clear();
		
		for(int i = 1; i <= n; i++)
		{
			ll s ;
			cin >> s;
			a.push_back(s);
		}
		ll x1 = 0;
		for(int i = 1; i <= n; i++)
		{
			ll s ;
			cin >> s;
			
			if(s <= 0 && i == 1)
			{
				x1 = 1-s;
			}
			x.push_back(s+x1);
		//	cout << s+x1 << " ";
		}
		ll b, y, r;
		for(int i = 1; i <= q; i++)
		{
			memset(vis,0,sizeof(vis));
			cin >> b >> y >> r;//攻击力，坐标，时长 
			y += x1;
			auto clo = upper_bound(x.begin(), x.end(), y)-x.begin();
	//		cout << "!!" << clo << '\n';
			if(clo == n && x[n-1] < y)
			{
				cout  << b << " ";
				continue;
			}
			ll f = 1, pos = 0, flag = 1;
			while(clo >= 0 && clo < n)
			{
	//			cout << "@" << clo << " " << y << " " << r << " " << f << " " << b << '\n';
				if(f == 1)
				{
					if(abs(x[clo]-y) <= r)
					{
						r -= abs(x[clo]-y);
						y = x[clo];
						if(a[clo] <= b)
						{
							pos = 0;
							b += a[clo];
							vis[clo] = 1;
							++clo;
							while(vis[clo]) ++clo;
						}else if(pos == 1)
						{
							cout << b << " ";
							break;
						}else
						{
							pos++;
							f = -1;
							//cout <<"**" << f;
							--clo;
							while(vis[clo]) --clo;
						}
					}else
					{
					cout << b << " ";
					break;
					}
				}else
				{
					if(abs(y-x[clo]) <= r)
					{
						r -= abs(y-x[clo]);
						y = x[clo];
						if(a[clo] <= b)
						{
							pos = 0;
							b += a[clo];
							vis[clo] = 1;
							--clo;
							while(vis[clo]) --clo;
						}else if(pos == 1)
						{
							cout << b << " ";
							break;
						}else
						{
							pos++;
							f = 1;
							++clo;
							while(vis[clo]) ++clo;
						}
					}else
					{
					cout << b << " ";
					break;
					}
				}
				if(clo < 0 || clo >= n) flag = 0;
			}
			if(flag == 0) cout << b << " ";
			//cout << '\n';
		}
		cout << '\n';
	}
	
	return 0;
}
