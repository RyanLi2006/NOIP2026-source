/*
策略

由题面入手，该推公式推公式，要思维不要吝啬分讨
每次写代码前需要进行正确性验证，猜的贪心证不了的除外

T1 一般是最简单的。先易后难，全力快速拿下 T1
T2 努力，须保住暴力分
T3、4争取有1.5h，拿下暴力
*/
#include <bits/stdc++.h>
#define go(i,l,r) for(int i = l; i <= r; i++)
#define re(i,r,l) for(int i = r; i >= l; i--)
#define pb push_back
using namespace std;
using ll = long long;

const int N = 5e5+5, M = 19;
int n, q, a[N], x[N];
ll s[N], sp[N][M], sn[N][M];

unordered_map<int,int> S;
void A(){
	S.clear();
	go(i,1,n) S[x[i]] = a[i];
	while(q--){
		ll b, p, t;
		cin >> b >> p >> t;
		vector<pair<int,int>> bin;
		int d = 1;
		t ++;
		while(t--){
			//cerr <<"  "<< b <<' '<< p <<'\n';
			if(S.count(p)){
				int t = S[p];
				if(b < t) d = -d;
				else{
					b += t, bin.pb({p,t});
					S[p] = 0;
				}
			}
			p += d;
		}
		cout << b <<' ';
		for(auto A: bin)
			S[A.first] = A.second;
	}
	cout <<'\n';
}


void init(){
	go(i,1,n) sp[i][0] = a[i] - s[i-1];
	go(j,1,M-1)
		go(i,1,n-(1<<j-1)+1)
			sp[i][j] = max(sp[i][j-1], sp[i+(1<<j-1)][j-1]);
	go(i,1,n) sn[i][0] = a[i] + s[i];
	go(j,1,M-1)
		go(i,1,n-(1<<j-1)+1) 
			sn[i][j] = max(sn[i][j-1], sn[i+(1<<j-1)][j-1]);
}

#define lg(x) (31 - __builtin_clz(x))
ll Maxsp(int l, int r){
	assert(l <= r);
	int i = lg(r-l+1);
	return max(sp[l][i], sp[r-(1<<i)+1][i]);
}
ll Maxsn(int l, int r){
	assert(l <= r);
	int i = lg(r-l+1);
	return max(sn[l][i], sn[r-(1<<i)+1][i]);
}

//都返回在时间足够时被击败的位置
int Go(int b, int p){
	int l = p-1, r = n+1;
	while(r - l > 1){
		int mid = l+r>>1;
		if(b - s[p-1] >= Maxsp(p,mid)) l = mid;
		else r = mid;
	}
	//cerr << b <<' '<< p <<" 向右："<< l+1 <<'\n';
	return l+1;
}
int Re(int b, int p){
	int l = 0, r = p+1;
	while(r - l > 1){
		int mid = l+r>>1;
		//cerr << b <<' '<< s[p] <<" VS "<< mid <<' '<< p <<": "<< Maxsn(mid,p) <<'\n';
		if(b + s[p] >= Maxsn(mid,p)) r = mid;
		else l = mid;
	}
	//cerr << b <<' '<< p <<" 向左："<< r-1 <<'\n';
	return r-1;
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(0);
	int c, t;
	cin >> c >> t;
	go(tt,1,t){
		cin >> n >> q;
		go(i,1,n) cin >> a[i], s[i] = s[i-1] + a[i];
		go(i,1,n) cin >> x[i];
		if(c == 1 || c == 2 || 4 <= c&&c <= 6) {A(); continue;}
		//if(c <= 6) {brute(); continue;}
		//if(tt == 147){
		//	cout << n <<' '<< q <<'\n';
		//	go(i,1,n) cout << a[i] <<' '; cout <<'\n';
		//	go(i,1,n) cout << x[i] <<' '; cout <<'\n';
		//}
		init();
		while(q--){
			ll b, p, t;
			cin >> b >> p >> t;
			//if(tt == 147) cout << b <<' '<< p <<' '<< t <<'\n';
			//先到最近的怪兽位置，以后只考虑此 n 个点
			int ne = lower_bound(x+1, x+1+n, p) - x;
			t -= x[ne] - p;
			if(ne > n || t < 0) {cout << b <<' '; continue;}
			if(t == 0) {if(b >= a[ne]) b += a[ne]; cout << b <<' '; continue;}
			
			p = ne;
			bool st = 1;
			//l: 左边首个未击杀位置 r: 右边首个未击杀位置 q: 当前末位置
			int l = p, r = p, q = Go(b,p);
			if(q > p) b += a[p], l = p-1, r = p+1;
			auto up = [&](int q){
				if(t > abs(x[q] - x[p]) && 1 <= q&&q <= n) return false;
				if(p == q) return false;
				//p: 当前最后击杀
				if(q < p) 
					q = lower_bound(x+1, x+1+n, x[p] - t) - x;
				else q = upper_bound(x+1, x+1+n, x[p] + t) - x - 1;
				if(st == 0 && q <= l) 
					b += s[l] - s[q-1];
				if(st == 1 && q >= r) 
					b += s[q] - s[r-1];
				
				//cerr <<" "<< p <<" -> "<< q <<'\n';
				//cerr <<"  b: "<< b <<'\n';
				//cerr <<" no time\n";
				cout << b <<' ';
				return true;
			};
			
			if(up(q)) continue;
			//现在打不过，转向了，再打不过就没办法了
			b += s[q-1] - s[p-1];
			t -= x[q] - x[p];
			//cerr <<" "<< p <<" -> "<< q <<'\n';
			//cerr <<"  b: "<< b <<'\n';
			//cerr <<"  t: "<< t <<'\n';
			if(p == q) l --;
			p = q, st ^= 1;
			while(q = (st? Go(b,r) : Re(b,l)), q != l && q != r){
				if(up(q)) break;
				
				if(st == 0) b += s[l] - s[q];
				else b += s[q-1] - s[r-1];
				t -= abs(x[p] - x[q]);
				//cerr <<" "<< p <<" -> "<< q <<'\n';
				//cerr <<"  b: "<< b <<'\n';
				//cerr <<"  t: "<< t <<'\n';
				if(st == 0) l = q;
				else r = q;
				p = q, st ^= 1;
			}
			if(q == l || q == r) cout << b <<' ';
			//cerr <<'\n';
		}
		cout <<'\n';
		//if(tt == 147) return 0;
	}
	return 0;
}
