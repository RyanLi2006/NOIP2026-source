#include<bits/stdc++.h>
#define int long long 
#define rep(a, b, x) for(int x=(a); x<=(b); ++x)
#define per(a, b, x) for(int x=(b); x>=(a); --x)
#define endl '\n'
#define SP << ' ' <<
using namespace std;
const int N = 5e5+10;
const int MAX1 = 1e18;
int c, case1, n, q, r[N];
int pos1, att1, t, state, m;

struct node{
	int pos, att;
	bool alive;
};
node mst[N], plr[N];

inline void SETUP_IO(){ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);}
inline void setup1(){
	cin >> n >> q;
	rep(1,n,i) cin >> mst[i].att;
	rep(1,n,i) cin >> mst[i].pos;
	rep(1,q,i) cin >> plr[i].att >> plr[i].pos >> r[i];
} 
void setup2(int curr){
	rep(1,n,i) mst[i].alive = 1;
	pos1 = plr[curr].pos;
	att1 = plr[curr].att;
	t = r[curr];
	state = 1;
}

bool alive(int p){
	rep(1,n,i){
		if(p == mst[i].pos && mst[i].alive){
			m = i;
			return 1;
		}
		else if(p < mst[i].pos) return 0;
	}
	return 0;
}

signed main(){ 
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	SETUP_IO(); 
	cin >> c >> case1;
	
	while(case1--){
		setup1();
		rep(1,q,i){
			setup2(i);
			rep(1,t,j){
				pos1 += state;
				if(alive(pos1)){
					if(att1 >= mst[m].att){
						att1 += mst[m].att; 
						mst[m].alive = 0;
					}else{state *= -1;}
				}
			}
			cout << att1 << ' ';
		}
		cout << endl;
	}
	return 0;
}
