#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define fir(i, l, r) for(int i = (l); i <= (int) r; i++)
#define fpr(i, r, l) for(int i = (r); i >= (int) l; i--)
#define int long long
/*
X X XXX
XX X XXX

尝试默写：xcb__fhuHGFgf56454？
哎，啥也不会写啊。

xcb 女装好看喵。喵？
*/
const int maxn = 6e5 + 10;
int a[maxn], vis[maxn], least[maxn], pst[maxn], pre[maxn], pref[maxn], suf[maxn];
void solve(){
	int c, t;
	cin >> c >> t;
	if(c <= 12){
		while(t--){
			int n, q;
			cin >> n >> q;
			vector <int> x(n, 0);
			fir(i, 1, n) cin >> a[i];
			fir(i, 1, n) cin >> x[i - 1];
			fir(i, 1, n) pref[i] = pref[i - 1] + a[i];
			suf[n + 1] = 0;
			fpr(i, n, 1) suf[i] = suf[i + 1] + a[i];
			while(q--){
				int b, y, r;
				cin >> b >> y >> r;
				bool fx = 0;//0 前 1 后
				int ll = y, rr = y, li = n + 1, ri = 0;
//			memset(vis, 0, sizeof(int) * (n + 1));
//			cout << "----- " << b << ' ' << y << ' ' << r << endl;
				while(1){
					int go;
					if(fx){//后
						auto it = lower_bound(x.begin(), x.end(), ll);
						if(it == x.begin()) break ;
						it--;
						go = it - x.begin();
					}
					else{
						auto it = upper_bound(x.begin(), x.end(), rr);
						if(it == x.end()) break ;
						go = it - x.begin();
					}
//				cout << "goto "  << go << endl;
					int len = abs(y - x[go]);
					if(len > r) break ;
					r -= len;
					y = x[go];
					go++;
					li = min(li, go);
					ri = max(ri, go);
//				cout << "goto " << go << endl;
					if(vis[go] == 2) break ;
					vis[go]++;
//				cout << "attack0 = " << b << endl;
//				cout << "delta = " << go << ' ' << a[go] << endl;
					if(a[go] <= b){
						b += a[go];
						if(10 <= c && c <= 12 && b >= 30){
							if(fx == 0){
								auto it = upper_bound(x.begin(), x.end(), y + r);
								int pos = it - x.begin();
//								cerr << pos << ' ' << go << endl;
								b += pref[pos] - pref[go];
								break ;
							}
							else{
								auto it = lower_bound(x.begin(), x.end(), y - r);
								int pos = it - x.begin() + 1;
								b += pref[go - 1] - pref[pos - 1];
								break ;
							}
						}
						if(fx) ll = y;
						else rr = y;
					}
					else fx ^= 1;

//				cout << "attack1 = " << b << endl;
				}
				cout << b;
				if(q) cout << ' ';
				fir(i, li, ri) vis[i] = 0;
//			cout << "answer = " << b << endl;
//			fill(vis + li, vis + ri + 1, 0);
			}
			cout << endl;
		}
	}
	else if(15 <= c && c <= 17){
		while(t--){
			int n, q;
			cin >> n >> q;
			fir(i, 1, n) cin >> a[i], pre[i] = pre[i - 1] + a[i];
			vector <int> x(n, 0);
			fir(i, 1, n) cin >> x[i -1];
			int sum = 0;
			fir(i, 1, n) least[i] = a[i] - sum, sum += a[i];
			least[0] = 0;
			fir(i, 1, n) pst[i] = max(pst[i - 1], least[i]);
			while(q--){
				int b, y, r;
				cin >> b >> y >> r;
				auto it1 = upper_bound(x.begin(), x.end(), y + r);
				if(it1 == x.begin()){cout << b; if(q) cout << ' '; continue ;}
				int pos1 = --it1 - x.begin() + 1;
				int pos2 = upper_bound(pst + 1, pst + n + 1, b) - 1 - pst;
				cout << b + pre[min(pos1, pos2)];
				if(q) cout << ' ';
			}
			cout << endl;
		}
	}

}
//#define __FC__
signed main(){
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
//#ifndef __FC__
	freopen("brave.in", "r",stdin);
	freopen("brave.out", "w",stdout);
	solve();
//#else
//	system("fc /c brave6.ans brave.out");//记得注释
//#endif

	return 0;
}
/*
15 1
6 3
2 2 3 4 88 77
0 1 2 3 4 5
1 0 100
2 0 100
100 -1 3

15 1
6 4
2 4 3 4 88 77
0 1 2 3 4 5
1 0 100
2 0 100
100 -2 3
100 -1 3
#INPUT
0 1
6 6
16334087 148214621 488568878 124412852 344348616 833159428
-632763804 -632763800 -632763790 -632763786 -632763771 -632763756
208435402 -632763749 958
189850993 -632763813 436
825206505 -632763772 380
934380481 -632763760 653
233172859 -632763779 689
221026433 -632763768 523
#STDOUT
208435402 354399701 2002714549 1767539909 1355051913 221026433


MODIFY

0 1
6 6
16334087 148214621 488568878 124412852 344348616 833159428
-804 -800 -790 -786 -771 -756
208435402 -749 958
189850993 -813 436
825206505 -772 380
934380481 -760 653
233172859 -779 689
221026433 -768 523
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


*/