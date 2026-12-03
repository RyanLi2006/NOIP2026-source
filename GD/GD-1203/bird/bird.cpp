#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N = 10,M = 5e5 + 5,mod = 1e9 + 7;
int qwq,n,p,a[N],b[N],c[N],ans;
bool vis[M];
queue<int> q;
int qpow(int a,int b){
	int ans = 1;
	while(b){
		if(b & 1)ans = ans * a % mod;
		a = a * a % mod,b >>= 1;
	}
	return ans;
}
int encode(int *a){
	int v = 0;
	for(int i = 1;i <= n;i++)v = v * (n + 1) + a[i];
	return v;
}
void decode(int v,int *a){
	for(int i = n;i >= 1;i--){
		a[i] = v % (n + 1);
		v /= (n + 1);
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	#ifndef LOCAL
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	#endif
	cin >> qwq >> qwq;
	while(qwq--){
		cin >> n >> p;
		memset(vis,false,sizeof(vis));
		for(int i = 1;i <= n;i++)cin >> a[i];
		q.push(encode(a));
		ans = 0;
		while(!q.empty()){
			int u = q.front();q.pop();
			if(vis[u])continue;
			vis[u] = true;
			decode(u,b);
//			for(int i = 1;i <= n;i++)cout << b[i] << " ";cout << endl;
			ans = (ans + qpow(p,accumulate(b + 1,b + n + 1,0))) % mod;
			for(int i = 1;i <= n;i++){
				for(int j = i;j <= n;j++){
					memcpy(c,b,sizeof(c));
					for(int k = i;k <= j;k++)c[k] = i;
					q.push(encode(c));
					for(int k = i;k <= j;k++)c[k] = j;
					q.push(encode(c));
				}
			}
		}
		cout << ans << endl;
	}
}
