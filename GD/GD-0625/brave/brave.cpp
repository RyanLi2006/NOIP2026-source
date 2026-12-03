#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N = 5e5 + 10; 
const ll INF = 1e18;
const ll mod = 1e9 + 7;
#define ls id << 1
#define rs id << 1 | 1

int c , T , n , q;
ll pre[N] , na[N] , na2[N];
struct monster{
	ll a , x;
}m[N];
bool cmp(monster m1 , monster m2){
	return m1.x < m2.x;
}
unordered_map<ll , ll> mp;

struct node{
	int l , r;
	ll maxn , sum , maxn2;
}tr[N << 2];

void push_up(int id){
	tr[id].maxn = max(tr[ls].maxn , tr[rs].maxn);
	tr[id].maxn2 = max(tr[ls].maxn2 , tr[rs].maxn2);
	tr[id].sum = tr[ls].sum + tr[rs].sum;
}
void build(int id , int l , int r){
	tr[id].l = l , tr[id].r = r;
	tr[id].maxn = -INF , tr[id].maxn2 = -INF;
	if(l == r){
		tr[id].maxn = na[l];
		tr[id].maxn2 = na2[l];
		tr[id].sum = m[l].a;
		return ;
	}
	int mid = (l + r) / 2;
	build(ls , l , mid);
	build(rs , mid + 1 , r);
	push_up(id);
}
ll max_tr(int id , int l , int r){
	if(tr[id].l > r || tr[id].r < l) return -INF;
	if(tr[id].l >= l && tr[id].r <= r) return tr[id].maxn;
	return max(max_tr(ls , l , r) , max_tr(rs , l , r));
} 
ll max2_tr(int id , int l , int r){
	if(tr[id].l > r || tr[id].r < l) return -INF;
	if(tr[id].l >= l && tr[id].r <= r) return tr[id].maxn2;
	return max(max2_tr(ls , l , r) , max2_tr(rs , l , r));
} 
ll sum_tr(int id , int l , int r){
	if(tr[id].l > r || tr[id].r < l) return 0;		
	if(tr[id].l >= l && tr[id].r <= r) return tr[id].sum;
	return sum_tr(ls , l , r) + sum_tr(rs , l , r);
} 


void solve(){
	int b , y , t , d;
	cin >> b >> y >> t;
	if(t <= 1000){
		d = 1;
		int le = y , ri = y;
		for(int i = 1 ; i <= t ; i++){
			y += d;
			if(y <= ri && y >= le) continue;
			if(mp.find(y) == mp.end()){
				le = min(le , y) , ri = max(ri , y);
				continue;
			}
			if(b >= mp[y]) b += mp[y];
			else d = -d;
			le = min(le , y) , ri = max(ri , y);
		}
		cout << b << " ";
		return ;
	}
	d = 1;
	int l = 1 , r = n , mid , j = 0;
	while(l <= r){
		mid = l + (r - l) / 2;
		if(m[mid].x > y) j = mid , r = mid - 1;
		else l = mid + 1;
	}
	if(j == 0){ //左侧第一只怪兽 j-1右侧第一只 
		cout << b << " ";
		return ;
	}
	int le = n + 1 , ri = 0; //走过的最左的怪兽和最右的怪兽 
	while(t > 0) { 
		if(d == 1){
			int k1 = 0 , k2 = 0;
			l = j , r = n; //走到k1就必须要转向 
			while(l <= r){
				mid = l + (r - l) / 2;
				//cout << l << " " << mid << " " << max_tr(1 , l , mid) << '\n'; 
				if(max_tr(1 , l , mid) > b - pre[j - 1]) k1 = mid , r = mid - 1;
				else l = mid + 1;
			}
			if(k1 == 0) k1 = n + 1;
			l = j , r = n; //走到k2时间耗尽 
			while(l <= r){
				mid = l + (r - l) / 2;
				if(m[mid].x - y >= t) k2 = mid , r = mid - 1;
				else l = mid + 1; 
			}
			if(k2 == 0) k2 = n + 1;
			int to = min(k1 , k2);
			if(to <= ri) break;
			b += sum_tr(1 , max(j , ri) , to);
			t -= 2 * (m[to].x - y);
			ri = max(ri , to);
		}else if(d == -1){
			int k1 = j - 1 , k2 = j - 1;
			l = 1 , r = j - 1; //走到k1就必须要转向 
			while(l <= r){
				mid = r - (r - l) / 2;
				//cout << l << " " << mid << " " << max_tr(1 , l , mid) << '\n'; 
				if(max2_tr(1 , mid , r) > b + pre[j - 1]) k1 = mid , l = mid + 1;
				else r = mid - 1;
			}
			l = 1 , r = j - 1; //走到k2时间耗尽 
			while(l <= r){
				mid = r - (r - l) / 2;
				if(y - m[mid].x >= t) k2 = mid , l = mid + 1;
				else r = mid - 1; 
			}
			int to = max(k1 , k2);
			if(to >= le) break;
			b += sum_tr(1 , to , min(le , j - 1));
			t -= 2 * (y - m[to].x);
			le = min(le , to);
		}
		d = -d;
	}
	cout << b << " ";
}

int main(){
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		mp.clear();
		for(int i = 1 ; i <= n ; i++) cin >> m[i].a;
		for(int i = 1 ; i <= n ; i++){
			cin >> m[i].x;
			mp[m[i].x] = m[i].a;
		} 
		m[n + 1].a = 0 , m[n + 1].x = INF;
		m[0].a = 0 , m[0].x = -INF;
		sort(m + 1 , m + n + 1 , cmp);
		pre[0] = 0;
		for(int i = 1 ; i <= n ; i++) pre[i] = pre[i - 1] + m[i].a;
		for(int i = 1 ; i <= n ; i++) na[i] = m[i].a - pre[i - 1]; 
		for(int i = 1 ; i <= n ; i++) na2[i] = m[i].a + pre[i];
		/*for(int i = 1 ; i <= n ; i++){
			cout << na2[i] << " ";
		}
		cout << '\n';*/
		build(1 , 1 , n);
		while(q--) solve();
		cout << '\n';
	}
	return 0;
}

/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1


*/
