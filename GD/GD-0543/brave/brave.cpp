#include <bits/stdc++.h>
using namespace std;
#define ll long long
template<typename T>void read(T &x){
	x=0;char c=getchar();int f=1;
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(; isdigit(c);c=getchar()) x=(x<<1)+(x<<3)+c-'0';
	x*=f;
}
const int N=5e5+10;
int x[N],a[N];
ll ans[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;read(c);read(T);
	while(T--){
		memset(a,0,sizeof a);
		memset(x,0,sizeof x);
		memset(ans,0,sizeof ans);
		int n,q;read(n);read(q);
		for(int i=1;i<=n;i++) read(a[i]);
		for(int i=1;i<=n;i++) read(x[i]);
		for(int i=1;i<=q;i++){
			int y;ll r,b;
			read(b);read(y);read(r);
			int it=upper_bound(x+1,x+n+1,y)-x;
			int L=it-1,R=it;
			bool f=1;
			while(r>0){
				if(b<a[R]&&b<a[L]) break;
				if(R==n+1) break;
				while(b>=a[R]&&R<=n){
					if(x[R]-y>r){f=0;break;}
					r-=x[R]-y;
					b+=a[R];
					y=x[R];
					R++;
				}
				if(!f||R==n+1) break;
				r-=x[R]-y;
				y=x[R];
				if(L==0) break;
				while(b>=a[L]&&L>=1){
					if(y-x[L]>r){f=0;break;}
					r-=y-x[L];
					b+=a[L];
					y=x[L];
					L--;
				}
				if(!f||L==0) break;
				r-=y-x[L];
				y=x[L];
			}
			ans[i]=b;
		}
		for(int i=1;i<=q;i++) cout<<ans[i]<<" ";cout<<'\n';
	}
	
	return 0;
}
