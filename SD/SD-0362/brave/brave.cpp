#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e6 + 10;
template<typename TY>
void read(TY &s){
	ll x = 0,f = 1;
	char ch = getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f = -1;
		ch = getchar();
	}
	while(ch>='0'&&ch<='9'){
		x = x * 10 + (ch - '0');
		ch = getchar(); 
	}
	s = x * f;
}
int c,t,n,q;
ll a[N],x[N],w[N];
ll solve(ll b,ll y,ll tim){
	int l = lower_bound(x+1,x+n+1,y) - x - 1;
	int r = upper_bound(x+1,x+n+1,y) - x;
	int cs = 1;
	ll tm = (x[r] - y);
	if(tm > tim) return b;
	while(1){
		bool f1 = false,f2 = false;
		if(cs == 1){
			if(b >= a[r]){
				b += a[r];
				r++; if(r > n) return b;
				tm += (x[r] - x[r - 1]); if(tm > tim) return b; 
			} 
			else{
				f1 = true; cs = 0;
				tm += (x[r] - x[l]); if(tm > tim) return b;
			}
		}
		if(cs == 0){
			if(b >= a[l]){
				b += a[l];
				l--; if(l < 1) return b;
				tm += (x[l + 1] - x[l]); if(tm > tim) return b;
			}
			else{
				f2 = true; cs = 1;
				tm += (x[r] - x[l]); if(tm > tim) return b;
			}
		}
		if(f1 && f2) return b;
	}
}
int find(int x,int b){
	for(int i=1;i<=x;i++){
		if(w[i] > b) return i - 1;
	}
	return x;
}
void case_c(){
	while(t--){
		read(n); read(q);
		for(int i=1;i<=n;i++){
			read(a[i]);
			w[i] = a[i] - a[i - 1];
		}
		for(int i=1;i<=n;i++){
			read(x[i]);
			a[i] += a[i - 1];
		}
		ll b,y,r;
		while(q--){
			read(b); read(y); read(r);
			int s1 = upper_bound(x+1,x+n+1,y + r) - x - 1;
			int s2 = find(s1,b);
			cout << b + a[s2] << " ";
		}
		for(int i=1;i<=n;i++) a[i] = x[i] = 0;
		cout << "\n";
	}
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c); read(t);
	while(t--){
		read(n); read(q);
		for(int i=1;i<=n;i++){
			read(a[i]);
		}
		for(int i=1;i<=n;i++){
			read(x[i]);
		}
		ll b,y,r;
		while(q--){
			read(b); read(y); read(r);
			cout << solve(b,y,r) << " ";	
		}
		for(int i=1;i<=n;i++) a[i] = x[i] = 0;
		cout << "\n";
	}
	return 0;
}
