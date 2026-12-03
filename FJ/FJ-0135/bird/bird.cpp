#include <bits/stdc++.h>
using namespace std;
const long long lty = 1e9 + 7;
unordered_set<int> s;
int P;
inline long long qp(long long x,long long y){
	long long r = 1;
	while(y){
		(y & 1) && (r = r * x % lty);
		x = x * x % lty;
		y >>= 1;
	}
	return r;
}
int c,t,n;
long long ans = 0;
void dfs(vector<int> a){
	//for(int i = 0;i < n;i++) printf("%d ",a[i]);puts("");
	long long sm = 0,h = 0;
	for(int i = 0;i < n;i++) sm += a[i],(h = h * 13331 + a[i]) % lty;
	if(s.find(h) != s.end()) return;
	(ans += qp(P,sm)) %= lty;
	s.insert(h);
	for(int i = 0;i < n;i++){
		for(int j = 0;j <= i;j++){
			for(int k = i;k < n;k++){
				vector<int> b;
				b.resize(n);
				for(int l = 0;l < j;l++) b[l] = a[l];
				for(int l = j;l <= k;l++) b[l] = i + 1;
				for(int l = k + 1;l < n;l++) b[l] = a[l];
				//for(int i = 0;i < n;i++) printf("%d ",b[i]);puts("");
				dfs(b);
			}
		}
	}
	
}

inline int read(){ // minusable
	int r = 0;
	bool flag = false;
	char c = getchar();
	while((c < '0' || c > '9') && (c ^ '-')) c = getchar();
	if(c == '-') flag = true,c = getchar();
	while('0' <= c && c <= '9') r = (r << 1) + (r << 3) + (c ^ '0'),c = getchar();
	return flag ? -r : r;
}
inline void sv(){
	n = read(),P = read();
	vector<int> a; 
	a.resize(n);
	s.clear();
	
	for(int i = 0;i < n;i++) a[i] = read();
	ans = 0;
	dfs(a);
	printf("%lld\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c = read(),t = read();
	while(t--) sv();
	return 0;
}
