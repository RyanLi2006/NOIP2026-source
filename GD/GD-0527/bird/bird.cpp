#include<bits/stdc++.h>
typedef long long llong;
using std::cin;
using std::cout;
using std::cerr;
using std::map;
using std::set;
using std::min;
using std::max;
using std::swap;
using std::sort;
using std::lower_bound;

const int MOD = 1e9 + 7;
int n,p,a[5005];
inline llong qpow(llong a,llong b){
	llong res = 1,tmp = a;
	while(b > 0){
		if(b & 1){
			res = res * tmp % MOD;
		}
		tmp = tmp * tmp % MOD;
		b >>= 1;
	}
	return res;
}

namespace s1{
	struct NodeS{
		int a[6] = {};
		bool operator < (const NodeS &n) const{
			for(int i = 0;i < 6;i += 1){
				if(a[i] < n.a[i]){
					return true;
				}
				if(a[i] > n.a[i]){
					return false;
				}
			}
			return false;
		}
		int& operator [] (const int &i){
			return a[i - 1];
		}
	};
	llong ans = 0;
	set<NodeS> s;
	void solve(NodeS now){
		s.insert(now);
		int sum = 0;
		for(int i = 1;i <= n;i += 1){
			sum += now[i];
		}
		ans = (ans + qpow(p,sum)) % MOD;
		for(int l = 1;l <= n;l += 1){
			for(int r = l;r <= n;r += 1){
				for(int x = l;x <= r;x += 1){
					NodeS temp = now;
					for(int i = l;i <= r;i += 1){
						temp[i] = x;
					}
					if(s.find(temp) == s.end()){
						solve(temp);
					}
				}
			}
		}
		return;
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	std::ios::sync_with_stdio(0);
	cin.tie(0);
	int task_,_;
	cin>>task_>>_;
	while(_--){
		cin>>n>>p;
		for(int i = 1;i <= n;i += 1){
			cin>>a[i];
		}
		if(n <= 6){
			s1::ans = 0;
			s1::s.clear();
			s1::NodeS node;
			for(int i = 1;i <= n;i += 1){
				node[i] = a[i];
			}
			solve(node);
			cout<<s1::ans<<'\n';
		}
	}
	return 0;
}
