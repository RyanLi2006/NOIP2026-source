# include<bits/stdc++.h>
# define int long long
using namespace std;
const int MX = 5e5;
int a[MX + 10],x[MX + 10],nxt[MX + 10],prv[MX + 10],cnt[MX + 10];
int c,tt,n,q;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> tt;
	while(tt--)
	{
		cin >> n >> q;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i];
			prv[i] = i - 1;
			nxt[i] = i + 1;
		}
		for(int i = 1;i <= n;i++)
		{
			cin >> x[i];
		}
		for(int i = 1;i <= q;i++)
		{
//			cout << "ccccccc";
			int b,y,r,t = 0,op = 1;
			cin >> b >> y >> r;
			int itx = lower_bound(x + 1,x + n + 1,y) - x;
			if(itx == n + 1)
			{
				cout << b << " ";
				continue;
			}
			for(int i = 1;i <= n;i++)
			{
				prv[i] = i - 1;
				nxt[i] = i + 1;
			}
			nxt[n + 2] = itx;
			prv[n + 2]  = itx - 1;
			prv[itx] = n + 2;
			nxt[itx - 1] = n + 2;
//			cout << 	nxt[n + 2] << " " << 	prv[n + 2] << endl;
			while(!((nxt[n + 2] == n + 1 && op) || (!op && prv[n + 2] == 0)))
			{
		//		cout << "CCC";
				int ix = op ? nxt[n + 2] : prv[n + 2];
				if(abs(x[ix] - y) > r - t || cnt[ix] >= 3) break;
				t+=abs(x[ix] - y);
				y = x[ix];
				cnt[ix]++;
				if(b >= a[ix])
				{
					b += a[ix];
					if(op)
					{
						nxt[n + 2] = nxt[ix];
						prv[nxt[ix]] = n + 2;
					}
					else
					{
						prv[n + 2] = prv[ix]; 
						nxt[ix] = n + 2;
					}
				}
				else
				{
					op = !op;
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}
