#include<bits/stdc++.h>
#define cmin(a,b) a=std::min(a,b)
#define cmax(a,b) a=std::max(a,b)
#define mod
#define inf
#define maxn
#define int long long
#define pb push_back
#define pii std::pair<int,int>
#define arr(x) std::array<int,(x)>
#define fi first
#define se second
bool Mst;
int C,T,A,B;
inline int calc(int d){
	int a=(A+d-1)/d*d,x=a-A;
	return a/d*(B+x);
}
void prts(){
	scanf("%lld%lld",&A,&B);
	if(A==B){
		printf("%lld\n",A);
		return;
	}
	if(A>B) std::swap(A,B);
	int t=B-A,ans=A*B;
	for(int i=1;i*i<=t;i++){
		if(t%i!=0) continue;
		cmin(ans,calc(i));
		cmin(ans,calc(t/i));
	}
	printf("%lld\n",ans);
}
bool Med;
signed main(){
//	fprintf(stderr,"used: %lld MB\n",(&Med-&Mst)/1024/1024);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--) prts();
	return 0;
} 
/*
chord.exe < chord1.in > 1.out
chord.exe < chord2.in > 2.out
chord.exe < chord3.in > 3.out
chord.exe < chord4.in > 4.out
chord.exe < chord5.in > 5.out
chord.exe < chord6.in > 6.out
fc 1.out chord1.ans
fc 2.out chord2.ans
fc 3.out chord3.ans
fc 4.out chord4.ans
fc 5.out chord5.ans
fc 6.out chord6.ans
*/

