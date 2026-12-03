#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b, x, y, k, s, f[10005];
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while(t--){
		scanf("%lld%lld", &a, &b);
		if(a==b){
			printf("%lld\n", a);
			continue;
		}
		if(a>b) swap(a, b);
		x=b-a, k=0, s=LLONG_MAX;
		memset(f, 0, sizeof(f));
		for(int i=1; i*i<=x; i++){
			if(x%i==0){
				f[++k]=i;
				if(i*i!=x) f[++k]=x/i;
			}
		}
		for(int i=1; i<=k; i++){
			y=a/f[i]*f[i];
			if(y<a) y+=f[i];
			if(y*(y+x)/f[i]<s) s=y*(y+x)/f[i];
		}
		printf("%lld\n", s);
	}
	return 0;
} 
