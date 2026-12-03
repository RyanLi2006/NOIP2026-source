#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define INF 0x3f3f3f3f
// #define int ll 
#define PII pair<int,int>
#define rep(k,a,b) for (int k = a;k <= b;k ++ )
#define all(a) a.begin(),a.end()
#define mem(a,b) memset(a,b,sizeof a)
#define pb push_back
#define vct vector 
#define endl "\n"
#define sz(a) ((int)a.size())

const int N = 1e6+5;

int n , q, a[N],x[N];

int b[N],y[N];
ll r[N];
ll s[N];
int mons[N];

ll p[N];


ll mx[N<<2],mn[N<<2];
void pup(int k)
{
	mx[k] = max(mx[k<<1],mx[k<<1|1]);
	mn[k] = min(mn[k<<1],mn[k<<1|1]);
}
void build(int k,int l,int r)
{
	if (l == r){mn[k]  = p[l];mx[k] = 2 * s[l] - s[l-1];return ;}
	int mid =l + r >> 1;
	build(k<<1,l,mid);build(k<<1|1,mid+1,r);
	pup(k);
}


int ser1(int k,int l,int  r,int x,int y , ll v) // xiang you diyige xiaoyu
{
	if (x > r ||y < l) return -1;
	if (mn[k] >= v) return -1;
	if (x <= l && r <=y)
	{
		if (mn[k] >= v) return -1;
		if (l == r)
		{
			return l;
		}

	}
	int mid = l + r >> 1;
	auto t1 = ser1(k<<1,l,mid,x,y,v);
	if (t1 != -1) return t1;

	auto t2 = ser1(k<<1|1,mid+1,r,x,y,v);
	if (t2 != -1) return t2;
	return -1;
}
int ser2(int k,int l,int r,int x,int y,ll v) // xiang zuo diyige dayu
{
	if (x > r || y < l) return -1;
	if (mx[k] <= v) return -1;
	if (x <= l && r <= y)
	{
		if (mx[k] <= v) return -1;
		if (l == r) return l ;
	}
	int mid = l + r >> 1;
	auto t1 = ser2(k<<1|1,mid+1,r,x,y,v);
	if (t1 != -1) return t1;
	auto t2 = ser2(k<<1,l,mid,x,y,v);
	if (t2 != -1) return t2;
	return -1;
}



int test=0 ;
void solvemain()
{
	++test;
	cin >> n >> q;
	vct<int> ls;
	rep(i,1,n) cin >> a[i];
	rep(i,1,n) cin >> x[i],ls.pb(x[i]);
	rep(i,1,q) cin >> b[i] >> y[i] >> r[i],ls.pb(y[i]);
	sort(all(ls));
	auto find = [&](ll x)
	{
		return lower_bound(all(ls),x) - ls.begin() + 1;
	};
	auto got = [&](int pos)
	{
		return ls[pos - 1];
	};
	int m = q + n ;
	rep(i,0,m) mons[i] = p[i] = 0 ;
	int maxa = 0;
	rep(i,1,n) 
	{ 
		mons[find(x[i])] = a[i];
		maxa = max(maxa,a[i]);
	}

	// cout << sz(ls) << endl;

	for(int i = 1;i <= m;i ++ ){
		s[i] = s[i - 1] + mons[i];
	}
	for (int i = 1;i <= m ;i ++ )
		p[i] =  2 * s[i - 1] - s[i];
	build(1,1,m) ;
	rep(i,1,q)
	{
		auto tim = r[i];
		auto d = b[i];
		auto pos = find(y[i]);
		int l = pos,r = pos;
		ll now = d;
		int lstl = -1,lstr = -1;
		while (1)
		{
			if (l == lstl && r == lstr) break;
			lstl = l ,lstr = r;
			if (r == m) break;
			now = s[r] - s[l - 1] + d;
// cout <<6 <<endl;//////
			auto mb = ser1(1,1,m ,r + 1,m ,  s[r] - now);
			int ed = (mb ==-1) ? m : mb - 1;
			auto it = upper_bound(all(ls),got(r) + tim);
			int ed2 ;
			ed2 = find(*prev(it) );
			int finaled = min(ed,ed2);
			if (ed2 <= ed) {
				r = ed2;break;
			}
			else{
				tim -= got(ed + 1) - got(r);
				r = ed;

			}
			if (r == m) break;
			if (tim < got(r + 1) - got(l)) break;
			else tim -= got(r + 1) - got(l);		

			if (l == 1) break;
			now = s[r] - s[l - 1] + d;
			mb = ser2(1,1,m, 1, l ,s[l - 1] + now);	
			ed = (mb == -1) ? 1:mb + 1;
			it= lower_bound(all(ls), got(l) - tim);
			 // ed2;
			ed2 = find(*it);
			if (ed2 >= ed)
			{
				l= ed2;break;
			}
			else {
				tim -= got(l) - got(ed -1); l = ed;
			}
			if (l == 1) break;
			if (tim < got(r) - got(l - 1)) break;
			tim -= got(r) - got(l - 1);

		}
		cout << s[r] - s[l - 1] + b[i] ;
		if (i == q) ;
		else cout << " ";
	}
	cout << endl;



}


signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);

	int t = 1;
	int  c;cin >> c >>t;
	auto st = clock();
	while (t -- )
	{
		solvemain();
	}



	cerr << "Time:" << double(clock() - st) / CLOCKS_PER_SEC << "ms" << endl;
	return 0 ;
}