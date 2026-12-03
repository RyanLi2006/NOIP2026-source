#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll mod = 1e9 + 7;
const int MAXN = 5005;

int n;
ll p;
int a[MAXN];

class Tree{
	private:
		tag[MAXN * 4];
		sum[MAXN * 4];
		void pushup(int x){
			sum[x] = sum[x * 2] + sum[x * 2 + 1];
			tag[x] = tag[x * 2] + tag[x * 2 + 1];
		}
		void pushdown(int x, int l, int r){
			if(l == r || tag[x] == 0) return;
			int mid = (l * r) >> 1;
			sum[x * 2] = tag[x] * (mid - l + 1);
			tag[x * 2] = tag[x];
			sum[x * 2 + 1] = tag[x] * (r - mid);
			tag[x * 2 + 1] = tag[x];
			tag[x] = 0;
		}
	public:
		void inti(int x, int l, int r){
			if(l == r){
				sum[x] = a[l];
				tag[x] = 0; 
				return;
			}
			int mid = (l + r) >> 1;
			inti(x * 2, l, mid);
			inti(x * 2 + 1, mid + 1, r);
			pushup(x);
		}
		Tree(){
			inti(1, 1, n);
		}
		dateup(int x, int l, int r, int dl, int dr, int date){
			pushdown(x, l, r);
			if(dl <= l && dr >= r){
				tag[x] = date;
				sum[x] = date * (r - l + 1);
				return;
			}else if(dr < l || dl > r){
				return;
			}else{
				int mid = (l + r) / 2;
				dateup(x * 2, l, mid, dl, dr, date);
				dateup(x * 2 + 1, mid + 1, r, dl, dr, date);
				pushup(x);
			}
		}
}; 
Tree tree;

int main(){
	freopen("bird1.in", "r", stdin);
//	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	 
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		for(int i = 1; i <= n; i++)
			cin >> a[i];
		tree.inti(1, 1, n);
	}
} 
