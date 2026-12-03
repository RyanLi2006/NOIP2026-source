#include<bits/stdc++.h>
using namespace std;

long long c,t,n,q,b,y,r,x[1000005],a[1000005],l,f,o,d,suma[1000005],to,distl[1000005],distr[1000005],mem[1000005],mnum,tmp,b_0;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> c >> t;
	if(c <= 9 || (c <= 14 && c >= 13) || c >=20){
	for(long long i = 1; i <= t; ++i){
		cin >> n >> q;
		for(long long j = 1; j <= n; ++j){
			cin >> a[j];
		} 
		for(long long j = 1; j <= n; ++j){
			cin >> x[j];
		} 
		x[0] = -0x3f3f3f3f3f3f3f3fLL;
		x[n+1]= 0x3f3f3f3f3f3f3f3fLL;
		
		for(long long j = 1; j <= q; ++j){
//			cout << "\n" << i << j << "\n";
			cin >> b >> y >> r;
			l = lower_bound(x , x + n + 1, y) - x - 1;
			f = l + 1;
			o = 1;
			d = 0;
//			cout << r << " ";
			while(((o == 1 && f <= n && x[f] - y <= r)||(o == 0 && l >= 1 && y - x[l] <= r)) && d <= 1){
//				cout << l << " " << f << " " << x[l] <<  " " << x[f] << " " << b << " " << y << " " << r << "---";
				if(o == 1){
					r -= x[f] - y;
					y = x[f];
//					cout << (b >= a[f]);
					if(b >= a[f]){
						b += a[f]; 
						++f;
						d = 0;
//						cout<<"fffff";
					}else{
						o = 0;
						++d;
					}
				}else{
					r -= y - x[l];
					y = x[l];
					if(b >= a[l]){
						b += a[l];
						--l;
						d = 0;
					}else{
						o = 1;
						++d;
					}
				}
//				cout << r << " ";
			}
//				cout << l << " " << f << " " << b << " " << y << " " << r << "---";
			cout << b << " ";
		} 
		cout << "\n";
		
		memset(x + 1, 0, n);
		memset(a + 1, 0, n);
	}
}

	if(c <= 12 && c >= 10){
	for(long long i = 1; i <= t; ++i){
		cin >> n >> q;
		for(long long j = 1; j <= n; ++j){
			cin >> a[j];
		} 
		for(long long j = 1; j <= n; ++j){
			cin >> x[j];
		} 
		x[0] = -0x3f3f3f3f3f3f3f3fLL;
		x[n+1]= 0x3f3f3f3f3f3f3f3fLL;
		suma[0] = 0;
		for(long long j = 1; j <= n; ++j){
			suma[j] = suma[j - 1] + a[j];
		} 
		
		
		
		for(long long j = 1; j <= q; ++j){
//			cout << "\n" << i << j << "\n";
			cin >> b >> y >> r;
			l = lower_bound(x , x + n + 1, y) - x - 1;
			f = l + 1;
			o = 1;
			d = 0;
//			cout << r << " ";
			while(((o == 1 && f <= n && x[f] - y <= r)||(o == 0 && l >= 1 && y - x[l] <= r)) && d <= 1){
//				cout << l << " " << f << " " << x[l] <<  " " << x[f] << " " << b << " " << y << " " << r << "---";
				if(b >= 30){
					if(o == 1){
						to = upper_bound(x , x + n + 1, y + r) - x - 1;
						b += suma[to] - suma[f - 1];
					}else{
						to = lower_bound(x , x + n + 1, y - r) - x;
						b += suma[l] - suma[to - 1];
					}
					break;
				}
				if(o == 1){
					r -= x[f] - y;
					y = x[f];
//					cout << (b >= a[f]);
					if(b >= a[f]){
						b += a[f]; 
						++f;
						d = 0;
//						cout<<"fffff";
					}else{
						o = 0;
						++d;
					}
				}else{
					r -= y - x[l];
					y = x[l];
					if(b >= a[l]){
						b += a[l];
						--l;
						d = 0;
					}else{
						o = 1;
						++d;
					}
				}
//				cout << r << " ";
			}
//				cout << l << " " << f << " " << b << " " << y << " " << r << "---";
			cout << b << " ";
		} 
		cout << "\n";
		
		memset(x, 0, n + 5);
		memset(a, 0, n + 5);
		memset(suma, 0, n + 5);
	}
}
	
	if(c <= 19 && c >= 15){
	for(long long i = 1; i <= t; ++i){
		cin >> n >> q;
		for(long long j = 1; j <= n; ++j){
			cin >> a[j];
		} 
		for(long long j = 1; j <= n; ++j){
			cin >> x[j];
		} 
		x[0] = -0x3f3f3f3f3f3f3f3fLL;
		x[n+1]= 0x3f3f3f3f3f3f3f3fLL;
		
		
		
		for(long long j = 1; j <= q; ++j){
//			cout << "\n" << i << j << "\n";
			cin >> b >> y >> r;
			b_0 = b;
			l = lower_bound(x , x + n + 1, y) - x - 1;
			f = l + 1;
			o = 1;
			d = 0;
//			cout << r << " ";


		if(mnum){
			tmp = 0;
			for(long long k = 1; k <= mnum; ++k){
				if(distl[k] <= b && distl[k] > distl[tmp]){
					tmp = k;
				}
			}
			if(tmp){
				if(distr[tmp]>=b){
					b = mem[tmp];
					r = 0;
				}
			}
		}

			
			while(((o == 1 && f <= n && x[f] - y <= r)||(o == 0 && l >= 1 && y - x[l] <= r)) && d <= 1){
//				cout << l << " " << f << " " << x[l] <<  " " << x[f] << " " << b << " " << y << " " << r << "---";
				if(o == 1){
					r -= x[f] - y;
					y = x[f];
//					cout << (b >= a[f]);
					if(b >= a[f]){
						b += a[f]; 
						++f;
						d = 0;
//						cout<<"fffff";
					}else{
						o = 0;
						++d;
					}
				}else{
					r -= y - x[l];
					y = x[l];
					if(b >= a[l]){
						b += a[l];
						--l;
						d = 0;
					}else{
						o = 1;
						++d;
					}
				}
//				cout << r << " ";
			}
//				cout << l << " " << f << " " << b << " " << y << " " << r << "---";
			cout << b << " ";
			
			tmp = 0;
			for(long long k = 1; k <= mnum; ++k){
				if(mem[k] = b){
					tmp = k;
					if(distl[k]>b_0){
						distl[k] = b_0;
					}
					if(distr[k]<b_0){
						distr[k] = b_0;
					}
				}
			}
			if(tmp == 0){
				++mnum;
				mem[mnum] = b;
				distl[mnum] = b_0;
				distr[mnum] = b_0;
			}
		} 
		cout << "\n";
		
		memset(x, 0, n + 5);
		memset(a, 0, n + 5);
		memset(distl, 0, q + 5);
		memset(distr, 0, q + 5);
		memset(mem, 0, q + 5);
		mnum = 0;
	}
}
	return 0;
}
