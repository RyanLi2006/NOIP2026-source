#include <bits/stdc++.h>
using namespace std;
bool m1;
const int N = 5e5 +5;
int c , t , n , q , a[N] , x[N] , pw[23] , y;
long long R , sum1[N] , f1[N] , b , sum2[N] , f2[N] , st1[N][23] , st2[N][23];
int read1 () {
	int x = 0 , f =1;
	char s = getchar ();
	while (s < '0' || s > '9') {
		if (s == '-') f = -1;
		s = getchar ();
	}
	while (s >= '0' && s <= '9') {
		x = x * 10 + s - '0';
		s = getchar ();
	}
	x *= f;
	return x;
}
long long read2 () {
	long long x = 0 , f =1;
	char s = getchar ();
	while (s < '0' || s > '9') {
		if (s == '-') f = -1;
		s = getchar ();
	}
	while (s >= '0' && s <= '9') {
		x = x * 10 + s - '0';
		s = getchar ();
	}
	x *= f;
	return x;
}
void write1 (int x) {
	if (x < 0) {
		putchar ('-');
		x = -x;
	}
	if (x > 9) write1 (x / 10);
	putchar (x % 10 + '0');
}
void write2 (long long x) {
	if (x < 0) {
		putchar ('-');
		x = -x;
	}
	if (x > 9) write2 (x / 10);
	putchar (x % 10 + '0');
}
bool m2;
int main () {
	freopen ("brave.in" , "r" , stdin);
	freopen ("brave.out" , "w" , stdout);
	ios::sync_with_stdio (false) , cin.tie (0) , cout.tie (0);
	cin >> c >> t;
	pw[0] = 1;
	for (int i = 1; i <= 18; i++) pw[i] = pw[i - 1] * 2;
	if (c <= 9) {
		for (int it = 1; it <= t; it++) {
			cin >> n >> q;
			for (int i = 1; i <= n; i++) cin >> a[i];
			for (int i = 1; i <= n; i++) cin >> x[i];
			//cout << q << "\n";
			for (int iq = 1; iq <= q; iq++) {
				cin >> b >> y >> R;
				int l = 1 , r = n , rans = 0;
				//cout << "[";
				while (l <= r) {
					int mid = (l + r) / 2;
					//cout << mid << "\n";
					if (x[mid] >= y) {
						rans = mid;
						r = mid - 1;
					} else l = mid + 1;
				}	
				//cerr << rans << "\n";			
				if (!rans) {
					cout << b;			
					if (iq == q) cout << "\n";
					else cout << " ";
					continue;
				}
				int lans = rans - 1;	
				bool flag = 0 , flag1 = 0;
				while (1) {
					for (int i = rans; i <= n; i++) {
						if (R - (x[i] - y) < 0) {
							flag1 = 1;
							cout << b;			
							if (iq == q) cout << "\n";
							else cout << " ";
							if (it == 2 && iq == 1) cerr << i << "[];";
							break;					
						}
						R -= (x[i] - y);
						y = x[i];
						if (a[i] > b) {
							if (flag && i == rans) {
								flag1 = 1;
								cout << b;			
								if (iq == q) cout << "\n";
								else cout << " ";
								if (it == 2 && iq == 1) cerr << i << "[];";
								break;								
							} else {
								if (i == rans) flag = 1;	
								rans = i;							
							}
							break;
						} else {
							flag = 0;
							b += a[i];
						}
						if (i == n) {
							flag1 = 1;
							cout << b;			
							if (iq == q) cout << "\n";
							else cout << " ";
							if (it == 2 && iq == 1) cerr << "[];";
						}
					}
					//if (it == 2 && iq == 1)cerr << rans << " " << lans << "\n";
					if (flag1) break;
					if (it == 2 && iq == 1) cerr << "[];";
					for (int i = lans; i >= 1; i--) {
						if (it == 2 && iq == 1)cerr << i << " " << lans << "\n";
						if (R - (y - x[i]) < 0) {
							flag1 = 1;
							cout << b;			
							if (iq == q) cout << "\n";
							else cout << " ";
							//
							break;	
										
						}
						R -= (y - x[i]);
						y = x[i];
						if (a[i] > b) {
							if (flag && i == lans) {
								flag1 = 1;
								cout << b;			
								if (iq == q) cout << "\n";
								else cout << " ";
								//cerr << "[];";
								break;								
							} else {
								if (i == lans) flag = 1;
								lans = i;
							}
							break;
						} else {
							b += a[i];
						}
						if (i == 1) {
							flag1 = 1;
							cout << b;			
							if (iq == q) cout << "\n";
							else cout << " ";
						}
						
					}
					
					if (flag1) break;					
				}			
			}
		}
		return 0;
	} else {
		for (int it = 1; it <= t; it++) {
			n = read1 () , q = read1 ();
			if (it == 66307) cerr << n << " " << q << "\n";
			for (int i = 1; i <= n; i++) {
				a[i] = read1 ();
				if (it == 66307) cerr << a[i] << " ";	
				sum1[i] = sum1[i - 1] + a[i];
				f1[i] = a[i] - sum1[i - 1];
				st1[i][0] = f1[i];
			}
			if (it == 66307)cerr << "\n";
			for (int i = 1; i <= n; i++) {
				x[i] = read1 ();
				if (it == 66307) cerr << x[i] << " ";
			}
			if (it == 66307)cerr << "\n";
			sum2[n + 1] = 0;
			for (int i = n; i >= 1; i--) {
				sum2[i] = sum2[i + 1] + a[i];
				f2[i] = a[i] - sum2[i + 1];
				st2[i][0] = f2[i];
			} 
			for (int i = 1; i <= 18; i++) {
				for (int j = 1; j <= n; j++) {
					st1[j][i] = max (st1[j][i - 1] , st1[j + pw[i - 1]][i - 1]);
					st2[j][i] = max (st2[j][i - 1] , st2[j + pw[i - 1]][i - 1]);
				}
			}
			for (int iq = 1; iq <= q; iq++) {
				cin >> b >> y >> R;
				int l = 1 , r = n , rans = 0;
				//cout << "[";
				while (l <= r) {
					int mid = (l + r) / 2;
					//cout << mid << "\n";
					if (x[mid] >= y) {
						rans = mid;
						r = mid - 1;
					} else l = mid + 1;
				}	
				//cerr << rans << "\n";			
				if (!rans) {
					cout << b;			
					if (iq == q) cout << "\n";
					else cout << " ";
					continue;
				}
				int lans = rans - 1;	
				bool flag = 0 , flag1 = 0;
				while (1) {
					int l = rans , r = n , pos = 0;
					while (l <= r) {
						int mid = (l + r) / 2;
						if (R - (x[mid] - y) >= 0) {
							pos = mid;
							l = mid + 1;
						} else r = mid - 1;
					}
					
					if (!pos) {
						cout << b;			
						if (iq == q) cout << "\n";
						else cout << " ";
						break;
					}
					l = rans ,r = pos;
					pos = rans - 1;
					while (l <= r) {
						int mid = (l + r) / 2 , p = __lg (mid - rans + 1);
						if (max (st1[rans][p] , st1[mid - pw[p] + 1][p]) <= b - sum1[rans - 1]) { 
							pos = mid;
							l = mid + 1;
						} else r = mid - 1;
					} 
					
					b += sum1[pos] - sum1[rans - 1];
					if (pos == n) {
						cout << b;			
						if (iq == q) cout << "\n";
						else cout << " ";
						break;						
					}
					
					if (pos == rans - 1) {
						if (flag) {
							cout << b;			
							if (iq == q) cout << "\n";
							else cout << " ";
							break;							
						} else {
							flag = 1;
						}
					} else flag = 0;
					R -= (x[pos + 1] - y);
					rans = pos + 1;
					
					l = 1 , r = lans , pos = 0;
					while (l <= r) {
						int mid = (l + r) / 2;
						if (R - (y - x[mid]) >= 0) {
							pos = mid;
							r = mid - 1;
						} else l = mid + 1;
					}
					
					if (!pos) {
						cout << b;			
						if (iq == q) cout << "\n";
						else cout << " ";
						break;
					}
					l = pos ,r = lans;
					pos = lans + 1;
					while (l <= r) {
						int mid = (l + r) / 2, p = __lg (lans - mid + 1);
						//cerr << mid << " " << lans << " " << max (st2[mid][p] , st2[lans - pw[p] + 1][p]) << " " << b << " " << sum2[lans + 1] << "\n";
						if (max (st2[mid][p] , st2[lans - pw[p] + 1][p]) <= b - sum2[lans + 1]) {
							pos = mid;
							r = mid - 1;
						} else l = mid + 1;
					}
					//cerr << pos << "[]\n";
					b += sum1[lans] - sum1[pos - 1];
					if (pos == 1) {
						cout << b;			
						if (iq == q) cout << "\n";
						else cout << " ";
						break;						
					}
					if (pos == lans + 1) {
						if (flag) {
							cout << b;			
							if (iq == q) cout << "\n";
							else cout << " ";
							break;							
						} else {
							flag = 1;
						}
					} else flag = 0;
					R -= (y-x[pos - 1]);
					lans = pos - 1;										
				}			
			}
		}
		return 0;		
	}
	/*for (int it = 1; it <= t; it++) {
		n = read1 () , q = read1 ();
		if (it == 66307) cerr << n << " " << q << "\n";
		for (int i = 1; i <= n; i++) {
			a[i] = read1 ();
			if (it == 66307) cerr << a[i] << " ";	
			sum1[i] = sum1[i - 1] + a[i];
			f1[i] = a[i] - sum1[i - 1];
			st1[i][0] = f1[i];
		}
		if (it == 66307)cerr << "\n";
		for (int i = 1; i <= n; i++) {
			x[i] = read1 ();
			if (it == 66307) cerr << x[i] << " ";
		}
		if (it == 66307)cerr << "\n";
		sum2[n + 1] = 0;
		for (int i = n; i >= 1; i--) {
			sum2[i] = sum2[i + 1] + a[i];
			f2[i] = a[i] - sum2[i + 1];
			st2[i][0] = f2[i];
		} 
		for (int i = 1; i <= 18; i++) {
			for (int j = 1; j <= n; j++) {
				st1[j][i] = max (st1[j][i - 1] , st1[j + pw[i - 1]][i - 1]);
				st2[j][i] = max (st2[j][i - 1] , st2[j + pw[i - 1]][i - 1]);
			}
		}
		for (int i = 1; i <= q; i++) {
			b = read2 () , y = read1 () , R = read2 ();
			if (it == 66307 && i == 4) cerr << b << " " << y << " " << R <<"\n";
			int l = 1 , r = n , ans = 0;
			while (l <= r) {
				int mid = (l + r) / 2;
				if (x[mid] >= y) {
					ans = mid;
					r = mid - 1;
				} else l = mid + 1;
			}
			
			if (!ans) {
				write2 (b);	
				if (b == 623929841) cerr << it << " " << i << "\n";				
				if (i == q) putchar ('\n');
				else putchar (' ');
				continue;
			}
			l = ans , r = n;
			int pos1 = ans - 1;
			while (l <= r) {
				int mid = (l + r) / 2 , p = __lg (mid - ans + 1);
				if (max (st1[ans][p] , st1[mid - pw[p] + 1][p]) <= b - sum1[ans - 1]) { 
					pos1 = mid;
					l = mid + 1;
				} else r = mid - 1;
			} 
			
			if (pos1 < n) {
				if (x[pos1 + 1] - y >= R) {
					l = ans , r = pos1;
					int ed = 0;
					while (l <= r) {
						int mid = (l + r) / 2;
						if (x[mid] - y <= R) {
							ed = mid;
							l = mid + 1;
						} else r = mid - 1;
					}
					if (!ed) {
						write2 (b);
						if (b == 623929841) cerr << it << " " << i << "\n";		
						if (i == q) putchar ('\n');
						else putchar (' ');
						continue;						
					} 
					write2 (sum1[ed] - sum1[ans - 1] + b);
					if (sum1[ed] - sum1[ans - 1] + b == 623929841) cerr << it << "\n";
					if (i == q) putchar ('\n');
					else putchar (' ');
					continue; 
				} else {					
					b += sum1[pos1] - sum1[ans - 1];
					R -= x[pos1 + 1] - y;
					//if (it == 66307 && i == 4) cerr << b << " " << R << "\n";
					l = 1 , r = ans - 1;
					int pos2 = 0;
					while (l <= r) {
						int mid = (l + r) / 2, p = __lg (ans - 1 - mid + 1);
						if (max (st2[mid][p] , st2[ans - 1 - pw[p] + 1][p]) <= b - sum2[ans]) {
							pos2 = mid;
							r = mid - 1;
						} else l = mid + 1;
					}
					if (it == 66307 && i == 4) cerr << pos2 << "\n";
					if (!pos2) {
						write2 (b);
						if (b == 623929841) cerr << it << " " << i << "\n";		
						if (i == q) putchar ('\n');
						else putchar (' ');
						continue;
					}
					l = pos2 , r = pos1;
					int pos3 = 0;
					while (l <= r) {
						int mid = (l + r) / 2;
						if (x[pos1 + 1] - x[mid] <= R) {
							pos3 = mid;
							r = mid - 1;
						} else l = mid + 1;
					}
					if (b == 623929841) cerr << pos3 << "\n";
					if (!pos3) {
						write2 (b);
						if (b == 623929841) cerr << it << " " << i << "\n";		
						if (i == q) putchar ('\n');
						else putchar (' ');
						continue;						
					}
					write2 (b + sum1[ans - 1] - sum1[pos3 - 1]);
					if (b + sum1[ans - 1] - sum1[pos3 - 1] == 623929841) cerr << it << " " << i << "\n";	
					if (i == q) putchar ('\n');
					else putchar (' ');
					continue; 
				}
			} else {
				l = ans , r = n;
				int ed = 0;
				while (l <= r) {
					int mid = (l + r) / 2;
					if (x[mid] - y <= R) {
						ed = mid;
						l = mid + 1;
					} else r = mid - 1;
				}
				if (!ed) {
					write2 (b);
					if (b == 623929841) cerr << it << " " << i << "\n";		
					if (i == q) putchar ('\n');
					else putchar (' ');
					continue;						
				} else {
					write2 (b + sum1[ed] - sum1[ans - 1]);
					if (b + sum1[ed] - sum1[ans - 1] == 623929841) cerr << it << " " << i << "\n";	
					if (i == q) putchar ('\n');
					else putchar (' ');
					continue;
				}
			}
			putchar ('\n');
		}*/
	cerr << 1000 * clock () / CLOCKS_PER_SEC << "ms\n";
	cerr << 1.0 * fabs (&m2 - &m1) / 1024 / 1024 << "mb\n";
	return 0;
}
