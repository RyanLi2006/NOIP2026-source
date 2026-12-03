#include <iostream>
#include <algorithm>
#include <vector>
#include <cstring>
#include <ctime>
#include <cmath>
using namespace std;

struct node
{
	long long a,x;
}b[500005];

int nxt[500005];
int prv[500005];
int HEAD;
int TAIL;
void del(int p)
{
	nxt[prv[p]] = nxt[p];
	prv[nxt[p]] = prv[p];
}

bool fight(int &dir,long long &B,int pos)
{
	if(b[pos].a <= B)
	{
		B += b[pos].a;
		return 1;
	}
	else
	{
		dir = -dir;
		return 0;
	}
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		int n,q;
		cin >> n >> q;
		for(int i = 1;i <= n;i++)
		{
			cin >> b[i].a;
		}
		for(int i = 1;i <= n;i++)
		{
			cin >> b[i].x;
		}
		HEAD = 0;
		TAIL = n + 1;
		b[HEAD].x = -2e16;
		b[TAIL].x = 2e16;
		for(int _ = 1;_ <= q;_++)
		{
			for(int i = 1;i <= n;i++)
			{
				if(i + 1 <= n) nxt[i] = i + 1;
				else nxt[i] = TAIL;
				if(i - 1 >= 1) prv[i] = i - 1;
				else prv[i] = HEAD;
			}
			nxt[HEAD] = 1;
			prv[TAIL] = n;
			prv[HEAD] = -1;
			nxt[TAIL] = -1;
			long long B,y,r;
			cin >> B >> y >> r;
			int dir = 1;
			int l = 1,R = n;
			int pos = n + 1;
			while(l <= R)
			{
				int mid = l + (R - l) / 2;
				if(b[mid].x >= y) R = (pos = mid) - 1;
				else l = mid + 1;
			}
			if(pos == n + 1)
			{
				cout << B << " \n"[_ == q];
				continue;
			}
			r -= b[pos].x - y;
			if(r < 0)
			{
				cout << B << " \n"[_ == q];
				continue;
			}
			int last3 = 0;
			int last2 = 0;
			int last1 = 0;
			while(r >= 0)
			{
				if(B == last3) break;
				last3 = last2;
				last2 = last1;
				last1 = B;
				if(fight(dir,B,pos))
				{
					int tmp = pos;
					if(dir == 1)
					{
						r -= b[nxt[pos]].x - b[pos].x;
						pos = nxt[pos];
					}
					else
					{
						r -= b[pos].x - b[prv[pos]].x;
						pos = prv[pos];
					}
					del(tmp);
				}
				else
				{
					if(dir == 1)
					{
						r -= b[nxt[pos]].x - b[pos].x;
						pos = nxt[pos];
					}
					else
					{
						r -= b[pos].x - b[prv[pos]].x;
						pos = prv[pos];
					}
				}
			}
			cout << B << " \n"[_ == q];
		}
	}
	return 0;
}

