#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int, int>

//#define debug2

/*

Third Trial

Simulate Algorithm + Sorting Improvement

O(NQ) --> Estimate 36 pts

Specially: if y > x_max then output b (Deprecated)

... Test Failed due to '\n'

Fixed the bug

*/

// ================CODE==============

const int N = 6e5 + 10;

int n, q;
int c, t;

int A[N], B[N];

// tools

inline int qabs(int a){
	return (a > 0 ? a : -a);
}

void proc_(vector<pii> vec, pii brave, int r){
	
	// initialize
	
	//vec.push_back(brave);
	//sort(vec.begin(), vec.end());
	
	int i = find(vec.begin(), vec.end(), brave) - vec.begin();
	//if(i == n) cout << brave.second << ' '; // Delete it later

	
	// status
	int ori = i;
	int dirc = 1;
	int lock = false;
	
	// methods
	/*
	inline bool is_pos_valid(int pos){
		return pos != ori && vec[pos].second;
	}
	
	inline bool fight(int pos){
		r -= qabs(vec[pos].frist - vec[pos-dirc].first);
		if (r < 0) return false;
		if(brave.second >= vec[pos].second){
			brave.second += vec[pos].second;
		}else{
			dirc = -dirc;
		}
		return true;
	}
	*/
	
	// simulate
	for(; i<=n && r>0 && i >= 0; i+=dirc){
			
		#ifdef debug2
		cout << "I " << i << '\n';
		cout << "R " << r << '\n';
		#endif
		r -= qabs(vec[i].first - vec[max(0ll,i-dirc)].first);
		if(i != ori){
			if (r < 0) break;
			if(brave.second >= vec[i].second){
				brave.second += vec[i].second;
				vec[i].second = 0;
				lock = false;
			}else{
				if(lock) break;
				dirc = -dirc;
				lock = true;
			}
		}
		else{
			continue;
		}
	}
	
	cout << brave.second << ' ';
}

signed main(){
	
	ios :: sync_with_stdio(false); cin.tie(0); cout.tie(0);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> c >> t;
	
	while(t--){
		
		cin >> n >> q;
		
		
		
		for(int i = 1; i<=n; ++i){
			cin >> A[i];
		}
		
		for(int i = 1; i<=n; ++i){
			cin >> B[i];
		}
		
		for(int i = 1; i <= q; ++i){
			int b, y, r;
			cin >> b >> y >> r;
			vector<pii> vec;
			bool flag = true;
			for(int j = 1; j<=n; ++j){
				#ifdef debug
				cout << "B[j] "<< B[j] << " A[j] " << A[j] << '\n';
				#endif
				if(y < B[j] && flag){
					vec.push_back({y, b});
					flag = false;
				}
				vec.push_back({B[j], A[j]});
			}
			#ifdef debug
			cout << "DEBUG INFO\n";
			for(int k = 0; k <= n; ++k){
				cout << vec[k].first << ' ' << vec[k].second << '\n';
			}
			#endif
			proc_(vec, {y, b}, r);
		}
		
		cout << '\n';
		
	}
	
	return 0;
}



