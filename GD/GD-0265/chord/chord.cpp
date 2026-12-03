#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fi first
#define se second
#define pc putchar
inline int read(){
	int x=0,f=1; char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1; ch=getchar();}
	while(isdigit(ch)){x=(x<<1)+(x<<3)+(ch^48); ch=getchar();}
	return x*f;
}
const int N=1e5+5;
int c,T;
int a,b;
int di[N],m,p[N],tot;
void work(int n){
	tot=0; int sz=sqrt(n);
	for(int i=2;i<=sz;i++){
		while(n%i==0&&n>1){p[++tot]=i; n/=i;}
	}
	if(n>1) p[++tot]=n;
	m=0;
	for(int st=0;st<(1<<tot);st++){
		int x=1,y=1;
		for(int i=0;i<tot;i++){
			if((1<<i)&st) x*=p[i+1];
			else y*=p[i+1];
		}
		di[++m]=x; di[++m]=y;
	}
}
int lcm(int a,int b){
	return a*b/__gcd(a,b);
}
void solve(){
	a=read(); b=read();
	if(a>b) swap(a,b);
	int t=b-a; work(t);
	sort(di+1,di+m+1); m=unique(di+1,di+m+1)-di-1;
	int ans=1e18;
	for(int i=1;i<=m;i++){
		int d=(a+di[i]-1)/di[i],tmp=di[i]*d;
		ans=min(ans,lcm(tmp,b+(tmp-a)));
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(); T=read();
	while(T--) solve();
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
