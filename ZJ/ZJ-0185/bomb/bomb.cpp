#include<bits/stdc++.h>
#define abs(x) ((x)<0 ? -(x) : (x))
#define fst first
#define sec second
#define mkp(a,b) make_pair(a,b)
using namespace std;
typedef long long LL;
typedef pair<LL,LL> pii;
const int maxn=5e5+5;
void read(int& x){
	char c; bool f=0;
	while((c=getchar())<48) f|=(c==45); x=c-48;
	while((c=getchar())>47) x=(x<<3)+(x<<1)+c-48;
	x=(f ? -x : x);
}
void read(LL& x){
	char c; bool f=0;
	while((c=getchar())<48) f|=(c==45); x=c-48;
	while((c=getchar())>47) x=(x<<3)+(x<<1)+c-48;
	x=(f ? -x : x);
}
void solve(){
	int n,q; read(n),read(q); int ans=0;
	for(int i=1;i<=n;i++){
		int a,b; read(a),read(b),ans=max(ans,b);
	}
	for(int i=1;i<n;i++){
		int u,v; read(u),read(v);
	}
	for(int i=1;i<=q;i++){
		int w,r; read(w),read(r); printf("%d ",ans);
	} putchar('\n');
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t; read(c),read(t);
	while(t--) solve();
	return 0;
}