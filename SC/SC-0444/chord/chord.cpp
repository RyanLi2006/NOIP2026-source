#include<bits/stdc++.h>
using namespace std;
const int N = 105;
int c;
int n;
struct qu {
	long long a, b;
};
qu a[N];

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i].a >> a[i].b;
	}
	if (c == 1 || c == 2 || c == 3 || c == 4 || c == 5) {
		for (int i = 1; i <= n; i++) {
			if (a[i].a - a[i].b == 1 || a[i].a - a[i].b == -1 ) {
				cout << a[i].a*a[i].b << "\n";
			}
			if (a[i].a % a[i].b == 0 || a[i].b % a[i].a == 0) {
				if (a[i].a > a[i].b) {
					cout << a[i].a << "\n";
				}
				if (a[i].b > a[i].a  ) {
					cout << a[i].b << "\n";
				} else if (a[i].a == a[i].b  ) {
					cout << a[i].a << "\n";
				}
			} else {
				int u = a[i].a;
				int v = a[i].b;
			    if(u>v){
					int ans = u - v;
					if(ans<v){
						while(v%ans!=0){
							v++;
							int cnt=v%ans;
							if(cnt==0){
								break;
							}
						}
						cout<<v+ans<<"\n";
					}
					else{
						for (int i = 1; i <= 100000000; i++) {
							if (u % v == 0 || v % u == 0) {
								if (u > v) {
									cout << u << "\n";
									break;
								} else {
									cout << v << "\n";
									break;
								}
							}
							u++;
							v++;
						}
					}
				}
				if(u<v){
					int ans=v-u;
					if(ans<u){
						while(u%ans!=0){
							u++;
							int cnt=u%ans;
							if(cnt==0){
								break;
							}
						}
						cout<<u+ans<<"\n";
					}
					else{
						for (int i = 1; i <= 100000000; i++) {
							if (u % v == 0 || v % u == 0) {
								if (u > v) {
									cout << u << "\n";
									break;
								} else {
									cout << v << "\n";
									break;
								}
							}
							u++;
							v++;
						}
					}
				}
			}
		}
	}//1-5测试点

	if (c == 10 || c == 11 || c == 12 || c==19 ||c==20) {
		for (int i = 1; i <= n; i++) {
			cout << a[i].a*a[i].b << "\n";
		}
	}//10-12号

	if (c==13 || c==14 || c==15) {
		for (int i = 1; i <= n; i++) {
			if (a[i].a - a[i].b == 1 || a[i].a - a[i].b == -1 ) {
				cout << a[i].a*a[i].b << "\n";
			}
			if (a[i].a % a[i].b == 0 || a[i].b % a[i].a == 0) {
				if (a[i].a > a[i].b) {
					cout << a[i].a << "\n";
				}
				if (a[i].b > a[i].a  ) {
					cout << a[i].b << "\n";
				} else if (a[i].a == a[i].b  ) {
					cout << a[i].a << "\n";
				}
			} else {
				int u = a[i].a;
				int v = a[i].b;
				if(u>v){
					int ans = u - v;
					if(ans<v){
						while(v%ans!=0){
							v++;
							int cnt=v%ans;
							if(cnt==0){
								break;
							}
						}
						cout<<v+ans<<"\n";
					}
					else{
						for (int i = 1; i <= 10000000000; i++) {
							if (u % v == 0 || v % u == 0) {
								if (u > v) {
									cout << u << "\n";
									break;
								} else {
									cout << v << "\n";
									break;
								}
							}
							u++;
							v++;
						}
					}
				}
				if(u<v){
					int ans=v-u;
					if(ans<u){
						while(u%ans!=0){
							u++;
							int cnt=u%ans;
							if(cnt==0){
								break;
							}
						}
						cout<<u+ans<<"\n";
					}
					else{
						for (int i = 1; i <= 10000000000; i++) {
							if (u % v == 0 || v % u == 0) {
								if (u > v) {
									cout << u << "\n";
									break;
								} else {
									cout << v << "\n";
									break;
								}
							}
							u++;
							v++;
						}
					}
				}
			}
		}
	}//随缘了
	
	if(c==16 || c==17 || c==18){
	    for (int i = 1; i <= n; i++) {
			if (a[i].a - a[i].b == 1 || a[i].a - a[i].b == -1 ) {
				cout << a[i].a*a[i].b << "\n";
			}
			if (a[i].a % a[i].b == 0 || a[i].b % a[i].a == 0) {
				if (a[i].a > a[i].b) {
					cout << a[i].a << "\n";
				}
				if (a[i].b > a[i].a  ) {
					cout << a[i].b << "\n";
				} 
				else if (a[i].a == a[i].b  ) {
					cout << a[i].a << "\n";
				}
			}
			else{
				int u = a[i].a;
				int v = a[i].b;
				if (u > v) {
					int ans = u - v;//差值
					if(ans<v){
                        while(v%ans!=0){
							v++;
							int cnt=v%ans;
						    if(cnt==0){
								break;
							}
					    }
						cout<<v+ans<<"\n";
					}
					else{
						cout<<u+ans-v<<"\n";
					}
				}
				if (v > u) {
					int ans = v - u;
                    if(ans<u){
						while(u%ans!=0){
							u++;
							int cnt=u%ans;
							if(cnt==0){
								break;
							}
						}
						cout<<u+ans<<"\n";
					}
					else{
						cout<<v+ans-u<<"\n";
					}
				}
			}
		}
	}//尽力了
	return 0;
}

