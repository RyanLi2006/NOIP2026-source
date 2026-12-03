#include<bits/stdc++.h>
#define fff(i, a, b) for(ll i = a; i <= b; i++)

using namespace std;
typedef long long ll;
ll innum(ll x){
	return '0'<= x && x <='9';
}
ll read(){
	ll c = getchar(), res = 0, f = 1;
	for(; !innum(c); c = getchar())if(c =='-')f = -1;
	for(;  innum(c); c = getchar())res = res * 10 + c -'0';
	return res * f;
}

const ll N = 500022;
ll lis[N], rned[N][21], lned[N][21];
ll d[N], sm[N];
ll c, t, n, q;

void slove(){
	fff(i, 1, n){
		rned[i][0] = sm[i] - sm[i - 1];
		lned[i][0] = sm[i] - sm[i - 1];
	}
	fff(k, 1, n){
		fff(i, 1, n - (1 << k) + 1){
			ll mid = i + (1 << (k - 1));
			rned[i][k] = max(rned[i][k - 1], rned[mid][k - 1] - (sm[mid - 1] - sm[i - 1]));
//			cerr << rned[i][k] <<' ';
		}
//		cerr <<'\n';
		fff(i, (1 << k), n){
			ll mid = i - (1 << (k - 1));
			lned[i][k] = max(lned[i][k - 1], lned[mid][k - 1] - (sm[i] - sm[mid]));
		}
	}
	fff(i, 1, q){
		ll b = read(), y = read(), tim = read();
		ll l, r, w = 1;
		r = upper_bound(d + 1, d + n + 1, y) - d;
		if(r > n){
			cout << b <<" \n"[i == q];
			break;
		}
		l = r - 1;
		tim -= d[r];
		while(tim >= 0){
			ll wr = 0;
			if(w){
				ll fr = r;
				while(1){
					fff(k, 0, 20){
						ll nr = r + (1 << k);
						if(nr > n){
							wr = 1;
							break;
						}
						if(d[nr] - d[r] > tim){
							wr = 2;
							break;
						}
						if(rned[r][k] > b){
							wr = 3;
							break;
						}
						fr = nr;
					}
//					cerr <<"=="<< r <<' '<< fr <<' '<< wr <<'\n';
					if(wr){
						if(r == fr){
							break;
						}
					}
					b += sm[fr - 1] - sm[r - 1];
					tim -= d[fr] - d[r];
					r = fr;
				}
				if(wr != 3){
					b += sm[r] - sm[r - 1];
					tim -= d[r + 1] - d[r];
					r++;
				}
			} else {
				ll fl = l;
				while(1){
					fff(k, 0, 20){
						ll nl = l - (1 << k);
						if(nl < 1){
							wr = 1;
							break;
						}
						if(d[l] - d[nl] > tim){
							wr = 2;
							break;
						}
						if(lned[l][k] > b){
							wr = 3;
							break;
						}
						fl = nl;
					}
					if(wr){
						if(l == fl){
							break;
						}
					}
					b += sm[l] - sm[fl];
					tim -= d[l] - d[fl];
					l = fl;
				}
				if(wr != 3){
					b += sm[l] - sm[l - 1];
					tim -= d[l] = d[i - 1];
					l--;
				}
			}
//			cerr <<'='<< l <<' '<< r <<' '<< b <<' '<< tim <<'\n';
			if(wr != 3){
				break;
			} else {
				w ^= 1;
				tim -= d[r] - d[l];
			}
			if(lned[l][0] > b && rned[r][0] > b){
				break;
			}
		}
		cout << b <<" \n"[i == q];
	}
}

int main(){
	freopen("brave.in" ,"r", stdin);
	freopen("brave.out","w", stdout);
	c = read();
	t = read();
	fff(_, 1, t){
		n = read();
		q = read();
		fff(i, 1, n){
			sm[i] = read();
			sm[i] += sm[i - 1];
		}
		fff(i, 1, n){
			d[i] = read();
		}
		slove();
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
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

3 1
17 12 100 4




bu jin bu man bu kuai bu man de zuo ti
*/

