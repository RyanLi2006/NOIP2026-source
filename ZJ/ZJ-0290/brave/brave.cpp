#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5e5 + 10;

ll c ,T ,n ,q ,b ,y ,t ,x[N] ,idx;
struct Mon3tr {
	ll a ,x;
}ns[N];
ll cmp (Mon3tr a ,Mon3tr b) {
	return a.x < b.x;
}

ll s[N] ,s2[N];

int main() {
	freopen("brave.in" ,"r" ,stdin);
	freopen("brave.out" ,"w" ,stdout);
	
	scanf("%lld %lld" ,&c ,&T);
	for (;T--;) {
		scanf("%lld %lld" ,&n ,&q);
		if (idx == 28 ) {
			//printf("%lld %lld\n" ,n ,q);
		}
		for (int i=1 ;i<=n ;i++) {
			scanf("%lld" ,&ns[i].a);
			if (idx == 28 ) {
				//cout<<ns[i].a<<" ";
			}
		}
		for (int i=1 ;i<=n ;i++) {
			scanf("%lld" ,&ns[i].x);
				if (idx == 28 ) {
					//cout<<ns[i].x<<" ";
				}
		}
		sort(ns+1 ,ns+1+n ,cmp);
		for (int i=1 ;i<=n ;i++) {
			s[i] = s[i-1] + ns[i].a;
			x[i] = ns[i].x;
		}
		x[0] = x[1];
		ns[0].x = ns[1].x;
		x[n+1] = x[n];
		ns[n+1].x = ns[n].x;
		for (int i=n ;i>=1 ;i--) {
			s2[i] = s2[i+1] + ns[i].a;
		}
		for (int i=1 ;i<=q ;i++) {
			scanf("%lld %lld %lld" ,&b ,&y ,&t);
			if (idx == 28 ) {
				//cout<<b<<" "<<y<<" "<<t<<endl;
			}
			ll dir = 1;
			ll posr = upper_bound(x+1 ,x+1+n ,y) - x;
			ll posl = posr-1;
			//cout<<posl<<endl;
			//cout<<"posr:"<<posr<<endl;
			//break;
			ll el ,er;
			el = posl+1 ,er = posr-1;
			for (;;) {
				ll ct ,datk ,flag = 0;
				//cout<<"posr:"<<posr<<endl;
//				if (posr != 1) {
//					printf("<<%lld\n>>" ,posr);
//					break;
//				}
				if (dir == 1) {
					// erfen : time
					//cout<<"posr:"<<posr<<endl;
					ll l = posr-1 ,r = n ,mid ,anst = posr-1;
					for (;l <= r;) {
						ll mid = (l + r) / 2;
						if (ns[mid].x - y <= t) {
							anst = max(anst ,mid);
							l = mid+1;
						}
						else {
							r = mid-1;
						}
					}
					//cout<<posr-1<<endl;
					if (anst <= er && posr != n+1) {
						flag = 1;
					}
					ll ansa = er;
					for (int i=er+1 ;i<=n ;i++) {
						if (s[i-1] - s[er] + b >= ns[i].a) {
							ansa = i;
						}
						else {
							break;
						}
					}
					//cout<<ansa<<endl;
//					if (ansa == er) {
//						break;
//					}
					ll ans = min(anst ,ansa);
					datk = s[ans] - s[er];
					//cout<<datk<<endl;
					//cout<<er<<endl;
					ct = (ns[ans+1].x - y)*2;	
					//cout<<ct<<endl;
					//cout<<s[ansa] - s[er]<<endl;
					er = ans;
					if (er == n) {
						flag = 1;
					}
					//cout<<datk<<" "<<ct<<endl;
				}
				else {
					// erfen : time
					ll l = 1 ,r = posl+1 ,mid ,anst = posl+1;
					//cout<<"posr:"<<posr<<endl;
					for (;l <= r;) {
						ll mid = (l + r) / 2;
						if (y - ns[mid].x <= t) {
							anst = min(anst ,mid);
							r = mid-1;
						}
						else {
							l = mid+1;
						}
					}
					//cout<<"anst:"<<anst<<endl;
					//cout<<"posr:"<<posr<<endl;
					if (anst >= el && posl != 0) {
						flag = 1;
					}
					ll ansa = el;
					for (int i=el-1 ;i>=1 ;i--) {
						if (s2[i+1] - s2[el] + b >= ns[i].a) {
							ansa = i;
						}
						else {
							break;
						}
					}
//					if (ansa == el) {
//						break;
//					}
					ll ans = max(anst ,ansa);
					datk = s2[ans] - s2[el];
					ct = (y - ns[anst-1].x) * 2;
					//cout<<ans<<endl;
					//cout<<s2[ans]<<" ? "<<s2[el]<<endl;
					el = ans;
					//cout<<el<<endl;
					if (el == 1) {
						flag = 1;
						//break;
					}
				}
				//cout<<ct<<endl;
				t -= ct;
				b += datk;
				//cout<<datk<<endl;
				dir ^= 1;
				if (t <= 0) {
					break;
				}
				if (flag) {
					break;
				}
				if (b < ns[er+1].a && b < ns[el-1].a) {
					break;
				}
				
			}
			printf("%lld " ,b);
		}
		printf("\n");
		idx+=1;
		//cout<<idx<<endl;
//		if(idx == 29){
//			break;
//		}
 
	}	
	
	
	return 0;
}
/*
1 1
6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 2

*/