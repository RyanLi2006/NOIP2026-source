#include <bits/stdc++.h>
#include <list>
using namespace std;

typedef long long ll;
typedef pair<int, int> pii;

constexpr int N = 5e5 + 10;
constexpr int iinf = 1e9;
constexpr ll linf = 2e18;

template <typename T>
void read(T &x) {
	x = 0;
	int f = 1;
	char ch = getchar();
	while (!isdigit(ch)) {
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (isdigit(ch)) {
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	x *= f;
}

char buf[30];
template <typename T>
void write(T x) {
	if (x == 0) {
		putchar('0');
		return;
	}
	if (x < 0) {
		x = -x;
		putchar('-');
	}
	int cnt = 0;
	while (x) {
		buf[cnt++] = x % 10 + '0';
		x /= 10;
	}
	while (cnt) {
		putchar(buf[--cnt]);
	}
}

int n, q;
pii a[N];

void Solve1() {
	ll atk;
	int pos;
	ll tm;
	for (int i = 1; i <= q; i++) {
		list<pii> li(a+1, a+n+1);
		read(atk);
		read(pos);
		read(tm);
		
		int lstpos = pos;
		auto cur = li.begin();
		while (cur != li.end() && (*cur).second < pos) cur++;
		
		bool face = true;
		while (cur != li.end()) {
			if ((*cur).second == lstpos)
				break;
			if (abs((*cur).second - pos) > tm)
				break;
			tm -= abs((*cur).second - pos);
			lstpos = pos;
			pos = (*cur).second;
			
			if (atk >= (*cur).first) {
				atk += (*cur).first;
				cur = li.erase(cur);
				if (!face)
					cur--;
			}
			else {
				face ^= 1;
				if (face)
					cur++;
				else
					cur--;
			}
		}
		
		write(atk);
		putchar(" \n"[i == q]);
	}
}

ll sum[N], tms[N];
int TT;
void Solve2() {
	for (int i = 1; i <= n; i++) {
		sum[i] = sum[i-1] + a[i].first;
		tms[i] = a[i].second;
	}
	
	ll atk;
	int pos;
	ll tm;
	for (int i = 1; i <= q; i++) {
		list<pii> li(a+1, a+n+1);
		list<int> ids;
		for (int j = 1; j <= n; j++)
			ids.push_back(j);
		
//		if (TT == 99993) cerr <<"round: "<< i <<'\n';
		read(atk);
		read(pos);
		read(tm);
//		if (TT == 99993) cerr <<"atk: "<< atk <<" pos: "<< pos <<" tm: "<< tm <<'\n';
		
		int lstpos = pos;
		auto cur = li.begin();
		auto id = ids.begin();
		while (cur != li.end() && (*cur).second < pos)
			cur++, id++;
		
		bool face = true;
		while (cur != li.end()) {
//			if (TT == 99993) cerr <<"loop to: "<< (*cur).first <<" "<< (*cur).second <<" facing: "<< (int)face <<" id: "<< *id <<'\n';
			if ((*cur).second == lstpos)
				break;
			if (abs((*cur).second - pos) > tm)
				break;
			tm -= abs((*cur).second - pos);
//			if (TT == 99993) cerr <<"remain time: "<< tm <<'\n';
			lstpos = pos;
			pos = (*cur).second;
			
			// B
			if (atk > 30 && id != ids.end()) {
//				if (TT == 99993) cerr <<"add. id: "<< *id <<" sum[id]: "<< sum[*id] <<" atk: "<< atk <<'\n';
				if (face) {
					int lb = upper_bound(tms+1, tms+n+1, tms[*id]+tm) - 1 - tms;
//					if (TT == 99993) cerr <<"finding: "<< tms[*id]+tm <<" right lb: "<< lb <<'\n';
					atk += sum[lb] - sum[(*id)-1];
				}
				else {
					int lb = lower_bound(tms+1, tms+n+1, tms[*id]-tm) - tms;
//					if (TT == 99993) cerr <<"finding: "<< tms[*id]-tm <<" left lb: "<< lb <<'\n';
					atk += sum[*id] - sum[lb-1];
				}
				break; 
			}
			
			if (atk >= (*cur).first) {
				atk += (*cur).first;
				cur = li.erase(cur);
//				if (TT == 99993) cerr <<"before erase: "<< *id <<" "<< (id == ids.end()) <<'\n'; 
				id = ids.erase(id);
//				if (TT == 99993) cerr <<"after erase: "<< *id <<" "<< (id == ids.end()) <<'\n';
				if (!face)
					cur--, id--;
			}
			else {
				face ^= 1;
				if (face)
					cur++, id++;
				else
					cur--, id--;
			}
		}
		
		write(atk);
		putchar(" \n"[i == q]);
	}
} 

ll atklv[N];
void Solve3() {
	for (int i = 1; i <= n; i++) {
		sum[i] = sum[i-1] + a[i].first;
		tms[i] = a[i].second;
		atklv[i] = max(atklv[i-1], a[i].first-sum[i-1]);
	}
	ll atk;
	int pos;
	ll tm;
	for (int i = 1; i <= q; i++) {
		read(atk);
		read(pos);
		read(tm);
		
		int lb1 = upper_bound(atklv+1, atklv+n+1, atk) - 1 - atklv;
		int lb2 = upper_bound(tms+1, tms+n+1, pos+tm) - 1 - tms;
		write(atk + sum[min(lb1, lb2)]);
		putchar(" \n"[i==q]);
	}
} 

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, T;
	read(c);
	read(T);
	TT = 0;
	while (T--) {
		read(n);
		read(q);
		for (int i = 1; i <= n; i++) read(a[i].first);
		for (int i = 1; i <= n; i++) read(a[i].second);
		
//		TT++;
//		if (TT == 99993) cerr <<"\nreaded. n: "<< n <<" q: "<< q <<'\n';
//		if (TT == 99993) for (int i = 1; i <= n; i++) cerr << (a[i].first) <<' ';
//		if (TT == 99993) cerr <<'\n';
//		if (TT == 99993) for (int i = 1; i <= n; i++) cerr << (a[i].second) <<' ';
//		if (TT == 99993) cerr <<'\n';
		
		if (n <= 2000 && q <= 2000)
			Solve1();
		else if (n <= 50000 && q <= 50000)
			Solve2();
		else
			Solve3();
	}
	return 0;
}

