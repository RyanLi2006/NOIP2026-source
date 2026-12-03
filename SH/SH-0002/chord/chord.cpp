#include<bits/stdc++.h>
#define int long long
using namespace std;
char buf[1<<21],*p1,*p2;
#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf,1,1<<20,stdin),p1 == p2) ? 0 : *p1++)
template <typename T>
inline void read(T& x){
	x = 0;
	char ch = gc();
	int f = 1;
	while(!isdigit(ch)){
		if(ch == '-') f = -1;
		ch = gc();
	}
	while(isdigit(ch)){
		x = (x << 1) + (x << 3) + ch - '0';
		ch = gc();
	}
	x *= f;
}
int c,T,a,b;
int ans;
void calc(int o){
	int tmp = a % o,x;
	if(!tmp) x = 0;
	else x = o - a % o;
	int val = (a + x) * (b + x) / o;
	ans = min(ans,val);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(c),read(T);
	while(T--){
		read(a),read(b);
		if(a > b) swap(a,b);
		if(a == b){
			printf("%lld\n",a);
			continue;
		}
		ans = a * b;
		int d = b - a;
		for(int o = 1; o * o <= d; o++){
			if(d % o == 0){
				calc(o),calc(d / o);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
