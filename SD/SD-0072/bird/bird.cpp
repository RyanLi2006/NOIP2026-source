#include<bits/stdc++.h>
#define ll long long
#define For(i, j, k) for(int i=j;i<=k;i++)
using namespace std;

const int Mod = 1e9+7;
const int N = 304;

int n, p;
int a[N], b[N], vis[N];
ll fp[N];
struct node{
	int l,r,id;
}L[N];
int cnt;
bool cmp(node a,node b){
	if(a.l==b.l)return a.l<b.l;
	return a.l<b.l;
}

bool check(){
	memset(vis, 0, sizeof vis);
	cnt = 0;
	For(i, 1, n){
		int l=1;
		while(b[l]!=i||b[l]==a[l])l++;
		if(l>n)continue;
		int r=n;
		while(b[r]!=i||b[r]==a[r])r--;
		L[++cnt] = {l,r,i};
	}
	cout << cnt << "\n";
	sort(L+1,L+cnt+1,cmp);
	int r = 0;
	For(i, 1, cnt)cout << L[i].l << " " << L[i].r << " " << L[i].id << "\n";
	For(i, 1, cnt){
		
		if(L[i].l>r){
			r = L[i].r;
			For(j, L[i].l, L[i].r) vis[j] = 1;
		}
		else if(L[i].r>r)return 0;
	}
	
	For(i, 1, n){
		if(vis[i]==0&&b[i]!=a[i])return 0;
		if(vis[i]==1&&b[i]==0)return 0;
	}cout << 114 << "\n";
	For(i, 1, cnt){
		if(L[i].l<=L[i].id&&L[i].r>=L[i].id)continue;
		while(vis[L[i].l-1]==0&&(b[L[i].l-1]==L[i].id||b[L[i].l-1]==L[i].l-1)&&L[i].l-1>0)L[i].l--;
		while(vis[L[i].r+1]==0&&(b[L[i].r+1]==L[i].id||b[L[i].r+1]==L[i].r+1)&&L[i].r+1<=n)L[i].r++;
		if(L[i].l>L[i].id||L[i].r<L[i].id)return 0;
	}
//	For(i, 1, n)cout << vis[i] << ' ';
//	cout << "\n";
	return 1;
}
/*
0 1
3 1
2 1 0
*/
void dfs(int ii){
	if(ii>=n+1){
		if(check()){
			For(i, 1, n)cout << b[i] << " ";
			cout << "\n";
		}
		return;
	}
	for(b[ii]=0;b[ii]<=n;b[ii]++){
		dfs(ii+1);
	}
}

void solve(){
	cin >> n >> p;
	fp[0] = 1;
	For(i, 1, n){
		cin >> a[i];
		fp[i] = fp[i-1]*p%Mod;
	}
	//dfs(1);
	b[1] = 1;
	b[2] = 1;
	b[3] = 2;
	cout << check();
}

int main(){
	int c, t;
	cin >> c >> t;
	while(t--)solve();
	
	return 0;
}

/*
12：43 
退役了
写了半天发现暴力不对 
luogu id : 950027

什么也写不动了
为什么一到正赛思维就跟不上了

*/
