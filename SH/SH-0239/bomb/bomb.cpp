#include<bits/stdc++.h>
using namespace std;
const int maxn = 2e5 + 5;
typedef long long i64;
int c, t, n, q, m, trans;
i64 prer[maxn], prel[maxn], lastr[maxn], lastl[maxn], bomblfront[maxn], bombllast[maxn], bombrfront[maxn], bombrlast[maxn], ans;
struct Bomb{
	i64 maxh, minh;
}a[maxn];
void init(){
	for(int i = 1; i <= n; i++){
		prer[i] = 0;
		prel[i] = 0;
		lastr[i] = 0;
		lastl[i] = 0;
		bomblfront[i] = 0;
		bombllast[i] = 0;
		bombrfront[i] = 0;
		bombrfront[i] = 0;
	}
}
vector<int> edges[maxn];
int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while(t-- > 0){
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i].minh >> a[i].maxh;
		for(int i = 1; i < n; i++){
			int u, v;
			cin >> u >> v;
			edges[u].push_back(v);
			edges[v].push_back(u);
		}
		while(q-- > 0){
			ans = 9e18;
			cin >> m >> trans;
			if(15 <= c && c <= 16){
				for(int remove = 1; remove <= n - m + 1; remove++){
					//remove [remove, remove + move - 1]
					init();
					//[1, remove)
					//start at 1
					for(int i = 1; i < remove; i++){
						bomblfront[i] = min(a[i].maxh, bomblfront[i - 1] + a[i].minh);
						prel[i] = prel[i - 1] + bomblfront[i];
					}
					//start at remove - 1
					for(int i = remove - 1; i >= 1; i--){
						bombllast[i] = min(a[i].maxh, bombllast[i + 1] + a[i].minh);
						lastl[i] = lastl[i + 1] + bombllast[i];
					}
					i64 ansl = min(prel[remove - 1], lastl[1]);
					for(int i = 2; i < remove - 1; i++){
						//choose one bomb to remove at last
						i64 sum;
						sum = min(ansl, prel[i - 1] + lastl[i + 1]);
						sum += min(a[i].maxh, a[i].minh + bomblfront[i - 1] + bombllast[i + 1]);
						ansl = min(ansl, sum);
					}
					
					//[remove + m, n]
					for(int i = remove + m; i <= n; i++){
						bombrfront[i] = min(a[i].maxh, bombrfront[i - 1] + a[i].minh);
						prer[i] = prer[i - 1] + bombrfront[i];
					}
					for(int i = n; i >= remove + m; i--){
						bombrlast[i] = min(a[i].maxh, bombrlast[i + 1] + a[i].minh);
						lastr[i] = lastr[i + 1] + bombrlast[i];
					}
					i64 ansr = min(lastr[remove + m], prer[n]);
					for(int i = remove + m + 1; i < n; i++){
						//choose one bomb to remove at rast
						i64 sum;
						sum = min(ansr, prer[i - 1] + lastr[i + 1]);
						sum += min(a[i].maxh, a[i].minh + bombrfront[i - 1] + bombrlast[i + 1]);
						ansr = min(ansr, sum);
					}
					ans = min(ansl + ansr, ans);
				}
				cout << ans <<" ";
			}
		}
	}
	return 0;
}
