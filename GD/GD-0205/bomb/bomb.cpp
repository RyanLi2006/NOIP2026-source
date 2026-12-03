#include<iostream>
#include<algorithm>
#define ll long long
using namespace std;

const int N=5100;
int n, Q;
int w, r;
int last[N], elen=0;
ll d[N], f[N], m;
ll ans;

struct bomb{
	int a, b;
}c[N];

struct edge{
	int x, y, pre;
}e[2*N];

void ins(int x, int y){
	e[++elen]=edge{x, y, last[x]};
	last[x]=elen;
}

void dfs2(int k, ll sum){
	if(k==m+1){
		ans=min(ans, sum);
		return ;
	}
	for(int i=1; i<=n; i++){
		if(d[i]==0){
			int cnt=0, t=0, tt=0;
			for(int k=last[i]; k; k=e[k].pre){
				int y=e[k].y;
				if(d[y]>0){
					if(f[y]>t){
						tt=t;
						t=f[y];
					}else if(f[y]>tt){
						tt=f[y];
					}
				}else{
					cnt++;
				}
			}
			if(cnt>1) continue;
			f[i]=min(c[i].a+t+tt, c[i].b);
			d[i]++;
			dfs2(k+1, max(sum, f[i]));
			d[i]--;
		}
	}
}

void dfs(int x){
	d[x]++;
	if(w==0 && r==0){
		m=0;
		for(int i=1; i<=n; i++){
			if(d[i]==0) m++;
		}
		dfs2(1, 0);
	}
	if(r>0){
		for(int i=1; i<=n; i++){
			if(d[i]==0) continue;
			r--;
			dfs(i);
			d[i]--; r++;
		}
	}
	if(w>0){
		for(int k=last[x]; k; k=e[k].pre){
			int y=e[k].y;
			w--;
			dfs(y);
			d[y]--; w++;
		}
	}
}

int main(){
	
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int C, T;
	cin >> C >> T;
	while(T--){
		elen=0;
		cin >> n >> Q;
		for(int i=1; i<=n; i++){
			cin >> c[i].a >> c[i].b;
		}
		for(int i=1; i<n; i++){
			int x, y;
			cin >> x >> y;
			ins(x, y);
			ins(y, x);
		}
		while(Q--){
			ans=1e18;
			cin >> w >> r;
			for(int i=1; i<=n; i++){
				dfs(i);
			}
			cout << ans << ' ';
		}
	}
	
	return 0;
}	
