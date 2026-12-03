#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
#define ll long long
const int N = 5e5 + 10;
//const bool DEV = 0;
ll c, T;
ll n, q;
ll a, x, t;
ll sum[N], s[N];

struct mon{
	int x, a;
} m[N]; 

bool cmp(mon l, mon r){
	return l.x < r.x;
}

inline int get_pos(ll x){
	if(x >= m[n].x)return n + 1;
	if(x < m[1].x)return 1; 
	ll l = 1, r = n;
	while(l < r){
		ll mid = (l + r) / 2;
		if(x <= m[mid].x){
			r = mid; 
		}else{
			l = mid + 1;
		}
	}
	if(m[r].x == x)r ++;
	return r;
}

inline void dawn151617(){
	scanf("%lld %lld", &n, &q);
	for(int i = 1; i <= n; i ++)scanf("%d", &m[i].a);
	for(int i = 1; i <= n; i ++)scanf("%d", &m[i].x);
	if(1){
		ll ori = 0, cur = 0;
		for(int i = 1; i <= n; i ++){
			if(m[i].a > cur){
				ori += (m[i].a - cur);
				cur = m[i].a * 2;
			}else{
				cur += m[i].a;
			}
			sum[i] = ori;
			s[i] = s[i - 1] + m[i].a;
		}
	}
	//for(int i = 1; i <= n; i ++)cout << sum[i] << " ";cout << endl;
	while(q --){
		scanf("%lld %lld %lld", &a, &x, &t);
		ll tar = get_pos(x + t);
		ll l = 1, r = n + 1;
		while(l < r){
			ll mid = (l + r) / 2;
			if(a < sum[mid]){
				r = mid; 
			}else{
				l = mid + 1;
			}
		}
		tar = min(tar - 1, r - 1);
		printf("%lld ", s[tar] + a);
	}
	cout << endl;
}

inline void dawn(){
	scanf("%lld %lld", &n, &q);
	for(int i = 1; i <= n; i ++)scanf("%d", &m[i].a);
	for(int i = 1; i <= n; i ++)scanf("%d", &m[i].x);
	sort(m + 1, m + n + 1, cmp);
	while(q --){
		scanf("%lld %lld %lld", &a, &x, &t);
		if(x > m[n].x){
			cout << a << " ";
			continue; 
		}
		ll l, r;
		l = r = get_pos(x);
		l --;
		//if(DEV)cout << l << " " << r << endl;
		while(1){
			while(t > 0){
				if(r > n){
					t = 0;
					break;
				}
				t -= (m[r].x - x);
				if(t < 0)break;
				x = m[r].x;
				//if(DEV)cout << "x" << x << " t" << t << " a" << a << " : x" << m[r].x << " a" << m[r].a << endl; 
				if(a >= m[r].a)a += m[r].a, r ++;
				else break;
			}
			if(t <= 0)break;
			while(t > 0){
				if(l <= 0){
					t = 0;
					break;
				}
				t -= (x - m[l].x);
				if(t < 0)break;
				x = m[l].x;
				//if(DEV)cout << "x" << x << " t" << t << " a" << a << " : x" << m[l].x << " a" << m[l].a << endl;
				if(a >= m[l].a)a += m[l].a, l --;
				else break;
			}
			if(t <= 0)break;
			if(a < m[l].a && a < m[r].a)break; 
		}
		printf("%lld ", a);
	}
	printf("\n");
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld %lld", &c, &T);
	while(T --){
		if(c == 15 || c == 16 || c == 17)dawn151617();
		else dawn();
	}
	return 0;
}
/*
15 1
6 3
5 6 20 5 7 1
-5 -2 1 4 7 9
5 -6 100
9 -6 100
9 -6 9
*/
