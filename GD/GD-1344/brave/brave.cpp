#include <bits/stdc++.h>
using namespace std;
#define int long long

const int BUF = 1 << 20;
char ibuf[BUF], *p1 = ibuf, *p2 = ibuf;
inline char gc(){
	return p1 == p2 && (p2 = (p1 = ibuf) + fread(ibuf, 1, BUF, stdin), p1 == p2) ? EOF : *p1++;
}
template <typename T>
inline void rd(T& x){
	x = 0;
	bool fl = 0;
	char c = gc();
	for (;!isdigit(c);c = gc())if (c == '-')fl = 1;
	for (;isdigit(c);c = gc())x = (x << 3) + (x << 1) + (c - '0');
	if (fl)x = -x;
}

typedef pair<int, int> pii;
const int N = 5e5 + 5;
int c, T, n, q, v[N], x[N], cur, cur2, cur3, rem, cnt2, cur4, pos;
map <int, int> mp;
inline void mian(){
	mp.clear();
	rd(n), rd(q);
	for (int i = 1;i <= n;i++)rd(v[i]);
	for (int i = 1;i <= n;i++)rd(x[i]);
	for (int i = 1, a, b, c;i <= q;i++){
		rd(a), rd(b), rd(c);
		if (b > x[n]){
			cout << a << " ";
			continue;
		}
		for (int j = 1;j <= n;j++)mp[x[j]] = j;
		cur = b, cur2 = a, cur3 = 1, rem = n, cnt2 = 0, cur4 = c;
		while (1){
			if (cur3 == 1){
				auto it = (mp.upper_bound(cur));
				if (it == mp.end())break;
//				cout << "!" << (*it).first << "\n";
				if (abs(cur - (*it).first) > cur4)break;
				cur4 -= abs(cur - (*it).first);
				cur = (*it).first;
				pos = (*it).second;
//				cout << "#" << cur << " " << pos << "\n";
			}else{
				auto it = (mp.lower_bound(cur));
				if (it == mp.begin())break;
				it--;
				if (abs(cur - (*it).first) > cur4)break;
				cur4 -= abs(cur - (*it).first);
				cur = (*it).first;
				pos = (*it).second;
//				cout << "#" << cur << " " << pos << "\n";
			}
			if (v[pos] <= cur2){
				cnt2 = 0;
				cur2 += v[pos];
				mp.erase(cur);
				rem--;
				if (!rem)break;
			}else{
				cur3 = -cur3, cnt2++;
				if (cnt2 == 2)break;
			}
		}
		cout << cur2 << " ";
	}
	cout << "\n";
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	for (rd(c), rd(T);T;T--)mian();
	return 0;
} 
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
1 2 1 1 1 1
-6 -4 -2 0 2 4
1000000000 -5 1
1000000000 -5 1
1000000000 -5 2
999999999 -5 1000
1000000000 -5 1000
1000000000 -5 1000

6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
1 -1 1000
2 -1 1000
*/
