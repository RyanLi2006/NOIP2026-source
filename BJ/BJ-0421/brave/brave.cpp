#include <iostream>
#include <algorithm>
#include <cmath>
//#define DB
using namespace std;
const int N = 5e5+5;
struct mst {
	int a,x;//attach,x
	//bool b = 1;//unattacked
}a[N];
bool operator<(mst x,mst y) {
	return x.x < y.x;
}
bool operator<(mst x,int y) {
	return x.x < y;
}
bool operator<(int x,mst y) {
	return x < y.x;
}
int n,Q;
long long y;
long long b;
long long T;
long long p,ahd = -1;
long long j = 1;/*
void turn() {
	p += j * ahd;
	ahd = 0 - ahd;
}
void init() {
	j = 1;
	ahd = -1;
}*/
void find() {//throw y?
	p = lower_bound(a,a + n,y) - a;//a[p].x>=y
	if (p > n) {
		cout << b << ' ';
		return;
	}
	//T -= a[p].x - y;
	while (p >= 0 && p < n && T > 0) {
		T -= (long long)((y - a[p].x)) * (long long)(ahd);
		y = a[p].x;
		#ifdef DB
		cout << "p:" << p
			 << " a[p].x:" << a[p].x
			 << " a[p].a:" << a[p].a
			 << " b:" << b
			 << " y:" << y
			 << " j:" << j
			 << " ahd:" << ahd
			 << " T:" << T
			 << endl;
		#endif
		if (T < 0) {
			#ifdef DB
			cout << T << ' ';
			#endif
			cout << b << ' ';
			return;
		}
		//a[p].b = 0;
		//if (a[p].x >= y) {
			if (a[p].a > b) {
				if (a[p + ahd].a > b) {
					#ifdef DB
					cout << "Loop" << endl;
					#endif
					cout << b << ' ';
					return;
				}
	p += j * ahd;
	ahd = 0 - ahd;
				#ifdef DB
				cout << "Turn" << endl;
				#endif
			} else {//a[p].a <= b
				b += (long long)(a[p].a);
				p -= ahd;
				#ifdef DB
				cout << "Add" << endl;
				#endif
			}
		j++;
	}
	cout << b << ' ';
	//cout << p << endl;
}
int C,Test;
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin >> C >> Test;
	while (Test--) {
	cin >> n >> Q;
	for (int i = 0;i < n;i++) {
		cin >> a[i].a;
	}
	for (int i = 0;i < n;i++) {
		cin >> a[i].x;
	}
	//sort(a,a + n);
	#ifdef DB0
	for (int i = 0;i < n;i++) {
		cout << a[i].x << ' ';
	}
	cout << endl;
	#endif
	while (Q--) {
		cin >> b >> y >> T;
		//cin >> y;
		find();
	j = 1;
	ahd = -1;
	}
	cout << endl;}
	return 0;
}
//the death loop