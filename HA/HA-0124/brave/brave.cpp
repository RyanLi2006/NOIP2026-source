#include<bits/stdc++.h>
using namespace std;
const int MAXN = 5e5+10;
int c, t, n, q, last;
int attack[MAXN], pos[MAXN], direction;
long long braverAttack, braverPos, levelTime;
bool alive[MAXN];
queue<int> cannotKill;
int effind(long long targetPos) {
	int mid, l, r;
	if(pos[last] > targetPos) {
		l = 0, r = last;
	} else {
		l = last, r = n-1;
	}
//	int mid = 0, l = 0, r = n-1;
	while(r > l) {
		mid = l + ((r - l) >> 1);
//		cout << "mid = " << mid << " , l = " << l << " , r = " << r <<" , n = " << n <<" , pos[mid] = " << pos[mid] << " , targetPos = " << targetPos << '\n';
		if(targetPos > pos[mid]) l = mid + 1;
		else r = mid;
	}
	if (pos[l] == targetPos) {
//		cout << "find a mob at " << l << '\n';
		return l;
	} else return -1;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--) {
		cin >> n >> q;
		for(int i = 0; i < n; i++) cin >> attack[i];
		for(int i = 0; i < n; i++) cin >> pos[i];
		while(q--) {
//			memset(alive, 0, MAXN);
			memset(alive, 1, n);
			cin >> braverAttack >> braverPos >> levelTime;
			direction = 1;
			while(levelTime--) {
//				BAD Optimization  :(  It became worse
//				if(last != 0) {
//					int i = 1;
//					for(; alive[last + i * direction]; i++) {}
//					i--;
//					if(abs(pos[last + i * direction] - braverPos) > levelTime) break;
//					else {
//						levelTime -= abs(pos[last + i * direction] - braverPos);
//						braverPos = pos[last + i * direction];
//					}
//				}
				braverPos += direction;
				if(effind(braverPos) != -1 && alive[effind(braverPos)]) {
					int index_ = effind(braverPos);
					if(braverAttack >= attack[index_]) {
						braverAttack += attack[index_];
						if(!cannotKill.empty()) cannotKill.pop();
					} else {
						if(!cannotKill.empty()) {
//							cout << "Tried break.\n";
							break;
						}
						alive[index_] = 0;
						direction = -direction;
//						cout << "Can't kill the mob " << index_ << '\n';
//						return 0;
						cannotKill.push(index_);
					}
				}
			}
			if(q) cout << braverAttack << ' ';
			else cout << braverAttack;
		}
		cout << '\n';
	}
	return 0;
}