#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const long long inf = 1e18;
const long long mod = 998244353;
const long long N = 5e5 + 5;
int n , m;
struct node{
	int val , x;
}a[N] , q[N] , h[N] , nex[N][33] , pre[N][33];
int qsum[N] , hsum[N];
signed main()
{
	cin.tie(0) , cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	int __ , ___;
	cin >> __ >> ___;
	while(___--)
	{
		cin >> n >> m;
		for(int i = 1 ; i <= n ; i++)cin >> a[i].val;
		for(int i = 1 ; i <= n ; i++)cin >> a[i].x;
		a[n + 1].x = inf , a[0].x = -inf;
		for(int i = 0 ; i <= n + 1 ; i++)qsum[i] = hsum[i] = 0 , q[i].val = q[i].x = h[i].val = h[i].x = 0;
		for(int i = 0 ; i <= n + 1 ; i++){for(int j = 0 ; j <= 30 ; j++)nex[i][j].val = nex[i][j].x = pre[i][j].val = pre[i][j].x = 0;}
		for(int i = 1 ; i <= n ; i++)qsum[i] = qsum[i - 1] + a[i].val;
		for(int i = n ; i >= 1 ; i--)hsum[i] = hsum[i + 1] + a[i].val;
		for(int i = 1 ; i <= n ; i++)q[i] = a[i] , q[i].val -= qsum[i - 1] , h[i] = a[i] , h[i].val -= hsum[i + 1];
		for(int i = n ; i >= 0 ; i--){
			nex[i][0] = q[i + 1] , nex[i][0].x = i + 1;
			for(int j = 1 ; j <= 30 ; j++)nex[i][j].val = max(nex[i][j - 1].val , nex[nex[i][j - 1].x][j - 1].val) , nex[i][j].x = nex[nex[i][j - 1].x][j - 1].x;
		}
		for(int i = 1 ; i <= n + 1 ; i++){
			pre[i][0] = h[i - 1] , pre[i][0].x = i - 1;
			for(int j = 1 ; j <= 30 ; j++)pre[i][j].val = max(pre[i][j - 1].val , pre[pre[i][j - 1].x][j - 1].val) , pre[i][j].x = pre[pre[i][j - 1].x][j - 1].x;
		}
		int u = 0 , atk , y , r , qatk , hatk , flag = 1 , v;
		// for(int i = 1 ; i <= n ; i++)cerr << qsum[i] << ' ';
		// cerr << endl;
		// for(int i = 1 ; i <= n ; i++)cerr << hsum[i] << ' ';
		// cerr << endl;
		// for(int i = 0 ; i <= n + 1 ; i++){cerr << i << ':' << endl ; for(int j = 0 ; j <= 3 ; j++)cerr << nex[i][j].val << ' ' << nex[i][j].x << endl;}
		// cerr << endl;
		// for(int i = 0 ; i <= n + 1 ; i++){cerr << i << ':' << endl ; for(int j = 0 ; j <= 3 ; j++)cerr << pre[i][j].val << ' ' << pre[i][j].x << endl;}
		// cerr << endl;
		while(m--){
			cin >> atk >> y >> r;
			u = 0;
			qatk = hatk = 0 , flag = 1;
			for(int i = 30 ; i >= 0 ; i--)
			{
				if(nex[u][i].x == 0)continue;
				if(a[nex[u][i].x].x <= y)u = nex[u][i].x;
			}
			v = u;
			// cerr << "query:" << qsum[u] << endl;
			for(int i = 30 ; i >= 0 ; i--)
			{
				if(nex[v][i].x == 0)continue;
				if(a[nex[v][i].x].x - y <= r && nex[v][i].val <= atk - qsum[u] + qatk)v = nex[v][i].x;
			}
			hatk = qsum[v] - qsum[u];
			r -= max(a[v + 1].x - y , 0ll);
			r -= max(a[v + 1].x - y , 0ll);
			flag = 0;
			while(true){
				if(r <= 0)break;
				if(flag){
					v = u;
					for(int i = 30 ; i >= 0 ; i--)
					{
						if(nex[v][i].x == 0)continue;
						if(a[nex[v][i].x].x - y <= r && nex[v][i].val <= atk - qsum[u] + qatk)v = nex[v][i].x;
					}
					if(hatk >= qsum[v] - qsum[u])break;
					hatk = qsum[v] - qsum[u];
					r -= max(a[v + 1].x - y , 0ll);
					r -= max(a[v + 1].x - y , 0ll);
					if(hatk == qsum[n] - qsum[u])break;
					flag = 0;
				}
				else{
					v = u + 1;
					for(int i = 30 ; i >= 0 ; i--)
					{
						if(pre[v][i].x == 0)continue;
						if(y - a[pre[v][i].x].x <= r && pre[v][i].val <= atk - hsum[u + 1] + hatk)v = pre[v][i].x;
					}
					if(qatk >= hsum[v] - hsum[u + 1])break;
					qatk = hsum[v] - hsum[u + 1];
					// cerr << v << ' ' << u + 1 << ':' << hsum[v] << ' ' << hsum[u + 1] << endl;
					r -= max(y - a[v - 1].x , 0ll);
					r -= max(y - a[v - 1].x , 0ll);
					if(qatk == hsum[0] - hsum[u + 1])break;
					flag = 1;
				}
				// cerr << qatk << ' ' << hatk << endl;
			}
			cout << atk + hatk + qatk;
			if(m != 0)cout << ' ';
		}
		cout << endl;
	}
	return 0;
}
// memory limit
// memory limit
// memory limit
// memory limit
// memory limit