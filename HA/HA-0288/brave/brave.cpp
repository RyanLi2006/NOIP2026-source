#include<bits/stdc++.h>
using namespace std;

const int N = 5e5 + 5;
using ll = long long;
int n, q, a[N], x[N], maxv;
ll s[N];

void solve(){
	cin >> n >> q;
	for(int i(1); i <= n; i++){
		cin >>a[i];
		s[i]= s[i - 1] + a[i];
		maxv = max(maxv, a[i]);
	}
	for(int i(1); i <= n; i++) cin >>x[i];
		
	ll weight, rest;
	int st, l, r, mid;
	while(q--){
		cin >> weight >> st >> rest;
		if(st > x[n]){
			cout << weight <<' ';
			continue;
		}
		//暴力跳，跳一次 ×2
		int cur = lower_bound(x + 1, x +n + 1, st) - x, last = cur - 1, nxt = 0;
		bool dir = 1;
		while(1){
//			printf("dir=%d cur=%d last=%d weight=%lld st=%d rest=%lld\n",dir,cur,last,weight,st,rest);
			if(dir){
				l = cur, r = n, nxt = n + 1;
				while(l <= r){ //第一个前缀和吃不掉的  
					mid = l + r >>1;
					if(s[mid] - s[l - 1] > weight || x[mid] - st > rest){
						nxt = mid;
						r = mid - 1;
					}else{
						l = mid + 1;
					}
				}
//				printf("nxt=%d cur=%d last=%d weight=%lld st=%d rest=%lld\n",nxt,cur,last,weight,st,rest);
				//nxt 前的贡献可以全部吃掉 
				weight += s[nxt - 1] - s[cur - 1];
//				printf("w=%lld\n",weight);
				rest -= x[nxt] - st;
				st = x[nxt]; 
				if(nxt == n + 1){ //吃光了，答案计算结束 
					cur = n + 1; 
					break;
				}
				if(rest < 0) break; //TLE
//				printf("nxt=%d cur=%d last=%d weight=%lld st=%d rest=%lld\n",nxt,cur,last,weight,st,rest);
				if(weight >= a[nxt]){ //翻倍  
					weight += a[nxt];
					cur = nxt + 1;
					if(cur > n) break; //吃光了  
				}else{ //掉头  
					dir = !dir;
					if(!last){ //前面没东西了  
			 			cur = 0;
			 			break;
			 		}
			 		if(a[last] > weight || rest < st - x[last]){ //两头过不去，困死  
			 			cur = n + 1;
			 			break;	
					}else{ //可以走到 last 
						rest -= st - x[last];
						weight += a[last];
						cur = last - 1;
						st = x[last];
						if(last == 1) break; //又吃光了  
						last = nxt;
					}
				}
			}else{
				//从右往左 
				l = 1, r = cur, nxt = 0;
				while(l <= r){
					mid = l + r >>1;
					if(s[r] - s[mid - 1] > weight || rest < st - x[mid]){
						nxt = mid;
						l = mid + 1;
					}else{
						r = mid - 1;
					}
				}
				//nxt 前的贡献可以全部吃掉 
				weight += s[cur] - s[nxt];
				rest -= st - x[nxt];
				st = x[nxt];
//				printf("nxt=%d cur=%d last=%d weight=%lld st=%d rest=%lld\n",nxt,cur,last,weight,st,rest);
				if(nxt == 0){ //吃光了  
					break;
				}
				if(rest < 0) break; //TLE 
				//能吃掉 nxt
				if(a[nxt] <= weight){
					weight += a[nxt];
					cur = nxt - 1;
					if(cur < 1) break; //吃光了  
				}else{
					dir = !dir;
					if(last > n) break; //后面没东西了 
					if(a[last] > weight || rest < x[last] - st){ //困死  
						rest = 0;
						break;
					}else{
						weight += a[last]; //吃掉了 
						rest -= x[last] - st;
						st = x[last];
						cur = last + 1;
						if(last == n) break; //吃光了  
						last = nxt;
					} 
				}
			}
		}
		cout <<weight;
		if(q) cout << ' ';
	}
	cout << '\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int test, T;
	cin >>test >>T;
	while(T--){
		solve();
	}
	return 0;
}
