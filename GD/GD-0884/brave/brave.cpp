#include <bits/stdc++.h>
#define int long long
#define in(x) x=input()
using namespace std;

inline int input(){
	int num = 0,f = 1,c = getchar();
	for(;c<'0'||c>'9';c=getchar()){
		if(c == '-') f = -1;
	}
	for(;c>='0'&&c<='9';c=getchar()){
		num = num*10 + (c^48);
	}
	return num*f;
}
int c,t;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	in(c),in(t);
	while(t--){
		int n,q;
		in(n),in(q); 
		vector<int> a(n+1),x(n+1),vis(n+1,0);
		for(int i=1;i<=n;i++) in(a[i]);
		for(int i=1;i<=n;i++) in(x[i]);
		x[0] = -2147483647;
		if(c>=15 && c<=17){
			a[0] = 0;
			vector<int> pre(n+1,0),need(n+1,0);
			for(int i=1;i<=n;i++) pre[i] = pre[i-1] + a[i],need[i] = max(need[i-1],a[i]-pre[i-1]);
			while(q--){
				int b,y,t;
				in(b),in(y),in(t);
				int lm = lower_bound(x.begin(),x.end(),y+t) - x.begin() - 1;
				int res = lower_bound(need.begin(),need.begin()+lm,b) - need.begin() - 1;
				printf("%lld ",b+pre[res]);
			}
			printf("\n");
			continue;
		}
		while(q--){
			int b,y,t,d=1,cir=0;
			in(b),in(y),in(t);
			vector<int> vis(n+1,0);
			int m = lower_bound(x.begin(),x.end(),y)-x.begin();
			if(m > n){//已在最右 
				printf("%lld ",b);
				continue;
			}
			t -= x[m] - y;
			while(t >= 0){
				if(b >= a[m]){//胜利 
					vis[m] = 1;
					b += a[m];
					cir = 0;
				}else{//失败 
					d = -d;
					if(++cir == 2) break;
				}
				y = x[m];
				m += d;
				if(d == 1){
					while(m <= n && vis[m]) m++;
				}else{
					while(m >= 1 && vis[m]) m--;
				}//cout << '!' << m << '!';
				if(m > n || m < 1) break;
				t -= abs(x[m] - y);
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	
	return 0;
}
