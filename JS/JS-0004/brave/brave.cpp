#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN = 500005;
inline int read()
{
	char c = getchar();int ret = 0,cr = 1;
	while(c < '0' || c > '9')
	{
		if(c == '-') cr = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9') ret = (ret << 1) + (ret << 3) + c - '0',c = getchar();
	return ret * cr;
}
inline ll readll()
{
	char c = getchar();ll ret = 0,cr = 1;
	while(c < '0' || c > '9')
	{
		if(c == '-') cr = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9') ret = (ret << 1) + (ret << 3) + c - '0',c = getchar();
	return ret * cr;
}
int C,T,n,q,a[MAXN],x[MAXN],tot;
ll s[MAXN];
struct node{
	int o,l,r,p,h;
}t[32000005];
int glst[55],gcur[55];
vector<int> vs0[MAXN],vs1[MAXN],vt0[MAXN],vt1[MAXN];
ll calc(ll b,ll y,ll r)
{
	ll ans = b,cl = -1,cr = -1,co = 0,p0 = lower_bound(x + 1,x + 1 + n,y) - x;
	if(p0 > n) return b;
	if(a[p0] > b)
	{
		if(p0 == 1 || a[p0 - 1] > b || x[p0] - y + x[p0] - x[p0 - 1] > r)
			return b;
		cl = cr = p0 - 1,co = 1,r -= x[p0] - y + x[p0] - x[p0 - 1];
	}
	else
	{
		if(x[p0] - y > r)
			return b;
		cl = cr = p0,co = 0,r -= x[p0] - y;
	}
	ll cp = 0;
	if(co == 0)
	{
		if(vs0[cl].size() == 0)
			cp = -1;
		else
			cp = vs0[cl].back();
		while(cp != -1)
		{
			if(s[t[cp].r] - s[t[cp].l - 1] + b < a[t[cp].r + 1]) break;
			else cp = t[cp].h;
		}
		if(cp == -1) cr = n;
		else cr = t[cp].r;
		//cerr<<cp<<endl;
		if(x[cr + 1] - x[cl] > r)
		{
			int tmp = upper_bound(x + 1,x + 1 + n,x[cl] + r) - x - 1;
			return s[tmp] - s[cl - 1] + b;
		}
		else r -= x[cr + 1] - x[cl],ans += s[cr] - s[cl - 1];
	}
	else
	{
		if(vs1[cr].size() == 0)
			cp = -1;
		else
			cp = vs1[cr].back();
		while(cp != -1)
		{
			if(s[t[cp].r] - s[t[cp].l - 1] + b < a[t[cp].l - 1]) break;
			else cp = t[cp].h;
		}
		if(cp == -1) cl = 1;
		else cl = t[cp].l;
		if(x[cr] - x[cl - 1] > r)
		{
			int tmp = lower_bound(x + 1,x + 1 + n,x[cr] - r) - x;
			return s[cr] - s[tmp - 1] + b;
		}
		else r -= x[cr] - x[cl - 1],ans += s[cr] - s[cl - 1];
	}
	if(cp == -1) return s[cr] - s[cl - 1] + b;
	//cerr<<cl<<cr<<cp<<co<<endl;
	while(1)
	{
		ll np = t[cp].p,nl,nr,no = co ^ 1;
		while(np != -1)
		{
			if(no == 0)
			{
				if(s[t[np].r] - s[t[np].l - 1] + b < a[t[np].r + 1]) break;
				else np = t[np].h;
			}
			else
			{
				if(s[t[np].r] - s[t[np].l - 1] + b < a[t[np].l - 1]) break;
				else np = t[np].h;
			}
		}
		if(np == -1)
		{
			if(no == 0) nl = cl,nr = n;
			else nl = 1,nr = cr;
		}
		else nl = t[np].l,nr = t[np].r;
		//cerr<<np<<" "<<nl<<" "<<nr<<endl;
		if(cl == nl && cr == nr)
			return ans;
		//cerr<<"   "<<nl<<nr<<np<<" "<< ans<<endl;
		if(no == 0)
		{
			if(x[nr + 1] - x[nl - 1] > r)
			{
				int tmp = upper_bound(x + 1,x + 1 + n,x[nl - 1] + r) - x - 1;
				return max(0LL,s[tmp] - s[cr]) + ans;
			}
			else ans += s[nr] - s[cr],r -= x[nr + 1] - x[nl - 1],co = no,cp = np,cl = nl,cr = nr;
		}
		else
		{
			if(x[nr + 1] - x[nl - 1] > r)
			{
				int tmp = lower_bound(x + 1,x + 1 + n,x[nr + 1] - r) - x;
				return max(0LL,s[cl - 1] - s[tmp - 1]) + ans;
			}
			else ans += s[cl - 1] - s[nl - 1],r -= x[nr + 1] - x[nl - 1],co = no,cp = np,cl = nl,cr = nr;
		}
		if(cl == 1 || cr == n) return ans;
	}
}
void solve()
{
	n = read(),q = read(),tot = 0;
	for(int i = 1;i <= n;i++)
		vs0[i].clear(),vs1[i].clear(),vt0[i].clear(),vt1[i].clear();
	for(int i = 1;i <= n;i++) a[i] = read(),s[i] = a[i] + s[i - 1];
	for(int i = 1;i <= n;i++) x[i] = read();
	x[0] = -0x3f3f3f3f,x[n + 1] = 0x3f3f3f3f;
	int clst = 0,ccur = 0;
	for(int i = 1;i <= n;i++)
	{
		ccur = 0;
		for(int j = 1;j <= clst;j++)
			if(s[i] - s[glst[j] - 1] < a[glst[j] - 1])
				gcur[++ccur] = glst[j];
		if(i > 1 && a[i] < a[i - 1]) gcur[++ccur] = i;
		clst = ccur;
		for(int j = 1;j <= ccur;j++)
		{
			tot++;
			t[tot] = {1,gcur[j],i,-1,j == 1 ? -1 : tot - 1},glst[j] = gcur[j];
			vs1[i].push_back(tot),vt1[gcur[j]].push_back(tot);
		}
	}
	clst = ccur = 0;
	for(int i = n;i;i--)
	{
		ccur = 0;
		for(int j = 1;j <= clst;j++)
			if(s[glst[j]] - s[i - 1] < a[glst[j] + 1])
			{
				gcur[++ccur] = glst[j];
			}
		if(i < n && a[i] < a[i + 1]) gcur[++ccur] = i;
		clst = ccur;
		for(int j = 1;j <= ccur;j++)
		{
			tot++;
			t[tot] = {0,i,gcur[j],-1,j == 1 ? -1 : tot - 1},glst[j] = gcur[j];
			vs0[i].push_back(tot),vt0[gcur[j]].push_back(tot);
		}
	}/*
	for(int i = 1;i <= n;i++)
	{
		for(auto j : vt0[i])
			cerr<<t[j].l<<t[j].r<<endl;
	cerr<<endl;
	}
	cerr<<endl;*/
	for(int i = 1;i <= n;i++)
	{
		int ps = vs0[i].size() - 1;
		for(int pt = 0;pt < vt1[i].size();pt++)
		{
			//if(i == 3)cerr<<ps<<vs0[i].size()<<endl;
			while(ps >= 0 && t[vs0[i][ps]].r < t[vt1[i][pt]].r)ps--;
			if(ps >= 0) t[vt1[i][pt]].p = vs0[i][ps];
			//if(vt1[i][pt] == 3)cerr<<" "<<ps<<vs0[i][ps]<<endl;
		}
		ps = vs1[i].size() - 1;
		for(int pt = 0;pt < vt0[i].size();pt++)
		{
			while(ps >= 0 && t[vs1[i][ps]].l > t[vt0[i][pt]].l) ps--;
			//if(i == 3)cerr<<ps<<endl<<endl;
			if(ps >= 0) t[vt0[i][pt]].p = vs1[i][ps];
		}
	}
	//for(int i = 1;i <= tot;i++)
	//		cerr<< t[i].o << " "<<t[i].l<<" "<<t[i].r<<" "<<t[i].p<<" "<<t[i].h<<endl;
	for(ll i = 1;i <= q;i++)
	{
		ll b = readll(),y = readll(),r = readll();
		//cerr<<b<<y<<r<<endl;
		printf("%lld%c",calc(b,y,r)," \n"[i == q]);
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C = read(),T = read();
	while(T--) solve();
	return 0;
}