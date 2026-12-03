#include <bits/stdc++.h>
using namespace std;

using ll = long long;

// seems like a DP problem
// we first have to simplify the condition of what is a good sequence
// let's first consider the case where a = 0
// then the modifications made
// looks like a tree
// you can see the resulting sequence as a laminar forest
// and the range of modification to i
// must include i
// we can build a valid sequence checker with a stack
// also, this laminar forest idea
// seems to suggest that the solution is an interval dp?
// we can record the answer f[l, r]
// for a totally filled range [l, r] by some i in [l, r]
// but then we also need a way to join those ranges together
// along with a base layer
// define helper g[i]
// g[i] = g[i - 1] * p^base[i] + sum(l <= i, f[l, i] * g[l - 1])
// helper is O(n^2)
// first layer is O(n^2)
// amounts to O(n^4)
// passable for c <= 11
// let write
// but no, this will overcount?
// we have to make sure that this level
// at least contain one element that is filled by the number in [l, r]
// at this level

// let's refine the checker a bit
// let still first let a = 0
// if b[i] = j
// then there is a modification from j that stretched to j at some point
// and no other points stretched there since
// in other words
// let's say i <= j
// then any k < i can only color nodes in [1, i - 1] and [j + 1, n]
// ant k > j can also only color these nodes
// so there must be 
// but a != 0 complicates things a lot
// we have 2 choices
// either we use the original, or use coloring
// if we use the original
// then no intervals can cross it
// otherwise it must use coloring
// we run every forcing move
// then all the rest can use no coloring / original
// we can run this check directly 8pts

// but from this we have a new dp
// we can use state f[i][mask]
// where mask means we can only choose from the remaining states
// we iterate from start to end
// 

const int MOD = 1e9 + 7;

int n, p;
int pw[5010], a[5010];
int f[20][1 << 16];

void solve() {
	cin >> n >> p;
	pw[0] = 0;
	for (int i = 1; i <= n; i++) cin >> a[i], pw[i] = 1ll * pw[i - 1] * p % MOD;
	cout << pw[n] << "\n"
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	int c, t;
	while (t--) solve();
	
	return 0;
}
