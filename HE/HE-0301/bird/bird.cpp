#include<bits/stdc++.h>

using namespace std;
/*
scanf("%d", &x);
printf("%d", x);
*/
#define ll long long 
const int N = 5e3 + 100, Minn = 7;
const ll mod = 1e9 + 7;
int c, t;
int n;
ll p;
ll ans = 0ll;
struct node{
	int a[Minn];
}q;
bool mp[Minn][Minn][Minn][Minn][Minn][Minn];
void dfs(node x){
	if(mp[x.a[1]][x.a[2]][x.a[3]][x.a[4]][x.a[5]][x.a[6]] == true) return ;
	mp[x.a[1]][x.a[2]][x.a[3]][x.a[4]][x.a[5]][x.a[6]] = true;
	node y;
	y = x;
	for(int i = 1; i <= n; i++){
		x.a[i] = i;
		for(int l = 1; l <= i; l++){
			for(int r = i; r <= n; r++){
				x = y;
				x.a[i] = i;
				for(int j = l; j <= r; j++){
					x.a[i] = i;
					x.a[j] = i;
					dfs(x);
				}
			}
		}
	}
}

ll powf(ll p, ll base){
	if(base == 0){
		return 1ll;
	}
	if(base == 1){
		return p;
	}
	ll num = 1ll, tmp = p;
	while(base){
		if(base & 1ll){
			num = num * tmp % mod;
		}
		tmp = tmp * tmp % mod;
		base = (base >> 1ll);
	}
	
	return num;
}

node no;
void dfs2(int dnl, ll he){
	if(dnl == n + 1){
		if(mp[no.a[1]][no.a[2]][no.a[3]][no.a[4]][no.a[5]][no.a[6]] == true){
//			cout << he << '\n'; 
//			cout <<  no.a[1] << ' ' << 
			ans = (ans + powf(p, he)) % mod;
		}
		return ;
	}
	
	for(int i = 0; i <= n; i++){
		no.a[dnl] = i;
		dfs2(dnl + 1, he + (ll)i);
	}
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
//	check();
//	while(1){
//		ll x, y;
//		cin >> x >> y;
//		cout << powf(x, y) << '\n';
//	}
	scanf("%d%d", &c, &t);
//	if(c <= 2){
		while(t--){
			for(int i = 0; i < Minn; i++){
				q.a[i] = 0;
				no.a[i] = 0;
			}
			memset(mp, false, sizeof(mp));
			ans = 0ll;
			scanf("%d%lld", &n, &p);
			for(int i = 1; i <= n; i++){
				scanf("%d", &q.a[i]);
			}
			dfs(q);
			dfs2(1, 0ll);
			printf("%lld\n", ans);
		}
//	}
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
