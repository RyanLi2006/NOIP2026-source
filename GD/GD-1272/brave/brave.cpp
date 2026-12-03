#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 500010;
struct node{
	int x,a,ok;
}p[N];
int n,q,y,st,fl = 1;
ll r,b;
int a[N],x[N],f[N];
bool cmp(node p1,node p2)
{
	return p1.x < p2.x;
}
void fight(int now)
{
	if(b >= p[now].a)
	{
		b += p[now].a;
		p[now].ok = 1;
	}
	else
	{
		fl = !fl;
	}
}
void nxt()
{
	while(p[st + 1].ok) 
	{
		if(st == n) return ;
		else 
		{
			st++,r -= abs(p[st].x - y),y = p[st].x;
		}
	}
	if(st == n) return ;
	else 
	{
		st++,r -= abs(p[st].x - y),y = p[st].x;
	}
}
void pre()
{
	while(p[st - 1].ok) 
	{
		if(st == 1) return ;
		else 
		{
			st--,r -= abs(y - p[st].x),y = p[st].x;
		}
	}
	if(st == 1) return ;
	else 
	{
		st--,r -= abs(y - p[st].x),y = p[st].x;
	}
}
void solve()
{
	memset(f,0,sizeof f);
	cin >> n >> q;
	for(int i=1;i<=n;i++) cin >> p[i].a;
	for(int i=1;i<=n;i++) cin >> p[i].x;
	sort(p+1,p+1+n,cmp);
	for(int i=1;i<=n;i++) f[i] = p[i].x;
	while(q--)
	{
		fl = 1;
		cin >> b >> y >> r;//攻击力，位置，时间
		if(y > f[n])
		{
			cout << b << ' ';
			continue;
		}
		st = lower_bound(f+1,f+1+n,y) - f;
		if(p[st].x > y && p[st].a <= b) 
		{
			r -= p[st].x - y;
			y = p[st].x;
		}
		else
		{
			fl = 0;
			st--;
			r -= y - p[st].x;
			y = p[st].x;
		}
		while(r >= 0)
		{
			fight(st);
			if(p[st].a > b && p[st-1].a > b) break;
			if(fl) 
			{
				if(st == n) break;
				nxt();
			}
			else
			{
				if(st == 1) break;
				pre();
			}
		}
		cout << b << ' ';
		for(int i=1;i<=n;i++) p[i].ok = 0;
	}
	cout << "\n";
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int t,c;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
