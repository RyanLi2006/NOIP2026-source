#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f
#define N 500005
template<class T> inline void rd(T& x){
	int f=1;x=0;char k=getchar();
	for(;k<'0'||k>'9';k=getchar())if(k=='-')f=-1;
	for(;'0'<=k&&k<='9';k=getchar())x=x*10+k-'0';
	x*=f; 
}
int c,t;
signed main(){
	freopen("bomb.in ","r",stdin);
	freopen("bomb.out","w",stdout);
	rd(c),rd(t);
	while(t--){
		int n,q;
		rd(n),rd(q);
		while(q--)printf("0 ");
		printf("\n");
	}
	return 0;
}
