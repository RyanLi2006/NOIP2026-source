#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second

using namespace std;

typedef pair<int, int> PII;

const int N = 5e5 + 10;

int tsk, n, Q, A[N], B[N];

void init(){	//TODO
	
}

void solveC(){
	vector<int> pre(n + 1, 0), mx(n + 1, 0);
	pre[0] = 0;
	for(int i = 1; i <= n; i++){
		pre[i] = pre[i - 1] + A[i];
		mx[i] = max(mx[i - 1], A[i] - pre[i - 1]);
	}
	for(int val, pos, tim; Q-- && cin >> val >> pos >> tim; ){
		int p1 = upper_bound(mx.begin() + 1, mx.end(), val) - mx.begin() - 1;
		int p2 = upper_bound(B + 1, B + n + 1, pos + tim) - B - 1;
		cout << pre[min(p1, p2)] + val << " ";
	}
	cout << "\n";
}

void solve(){
	init();
	cin >> n >> Q;
	for(int i = 1; i <= n; i++) cin >> A[i];	//魔物攻击力 
	for(int i = 1; i <= n; i++) cin >> B[i];	//魔物坐标
	if(15 <= tsk && tsk <= 17) return solveC(), void();
	for(int val, pos, tim; Q-- && cin >> val >> pos >> tim; ){
		int dir = 1, id = lower_bound(B + 1, B + n + 1, pos) - B, l = id - 1, r = id;
		while(tim > 0){
			int dist = abs(B[id] - pos);
			if(dist > tim) break;
			tim -= dist, pos = B[id];
			if(A[id] <= val) val += A[id], (dir == 1 ? (id++, r++) : (id--, l--));
			else (dir == 1 ? (dir = -1, id = l) : (dir = 1, id = r));
			if(dir == 1 && id > n) break;
			if(dir == -1 && id < 1) break;
			if(val < A[l] && val < A[r]) break;
//			cout << "       " << tim << " " << pos << " " << id << endl;
		}
		cout << val << " ";
	}
	cout << "\n";
}

signed main(){
//	freopen("tmp.in", "r", stdin);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	int T = 1;
	cin >> tsk;
	cin >> T;
	while(T--) solve();
	return 0;
}
