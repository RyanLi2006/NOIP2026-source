#include<bits/stdc++.h>
#define aabs(x) ((x)<0 ? -(x) : (x))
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
int a[maxn],x[maxn]; bool t[maxn];
LL sum[maxn];
void solve1(){
	int n,q; read(n),read(q);
	for(int i=1;i<=n;i++) read(a[i]);
	for(int i=1;i<=n;i++) read(x[i]);
	while(q--){
		LL b,y,r; read(b),read(y),read(r);
		int k=upper_bound(x+1,x+n+1,y)-x;
		int f=1,lm=k-1,rm=k;
		int ct=0;
		while(r>0&&ct<2){
			if(f){
				if(rm==n+1) break;
				r-=aabs(x[rm]-y);
				if(r<0) break; y=x[rm];
				if(b>=a[rm]) b+=a[rm],++rm,ct=0;
				else f=0,++ct;
			}
			else{
				if(lm==0) break;
				r-=aabs(x[lm]-y);
				if(r<0) break; y=x[lm];
				if(b>=a[lm]) b+=a[lm],--lm,ct=0;
				else f=1,++ct;
			}
		}
		printf("%lld ",b);
	} putchar('\n');
}
void solve2(){
	int n,q; read(n),read(q);
	for(int i=1;i<=n;i++) read(a[i]),sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) read(x[i]);
	while(q--){
		LL b,y,r; read(b),read(y),read(r);
		int k=upper_bound(x+1,x+n+1,y)-x;
		int f=1,lm=k-1,rm=k;
		int ct=0;
		while(r>0&&ct<2){
			if(b>=30){
				if(f){
					int ed=upper_bound(x+1,x+n+1,y+r)-x-1;
					b+=sum[ed]-sum[rm-1]; break;
				}
				else{
					int ed=lower_bound(x+1,x+n+1,y-r)-x;
					b+=sum[lm]-sum[ed-1]; break;
				}
			}
			if(f){
				if(rm==n+1) break;
				r-=aabs(x[rm]-y);
				if(r<0) break; y=x[rm];
				if(b>=a[rm]) b+=a[rm],++rm,ct=0;
				else f=0,++ct;
			}
			else{
				if(lm==0) break;
				r-=aabs(x[lm]-y);
				if(r<0) break; y=x[lm];
				if(b>=a[lm]) b+=a[lm],--lm,ct=0;
				else f=1,++ct;
			}
		}
		printf("%lld ",b);
	} putchar('\n');
}
pii s[maxn];
int ys[maxn];
LL ans[maxn];
vector<int> mp[maxn];
LL f[maxn]; int limq;
void add(int x,LL p){
	for(int i=x;i<=limq;i+=i&(-i)) f[i]+=p;
}
LL query(int x){
	LL ans=0;
	for(int i=x;i>=1;i-=i&(-i)) ans+=f[i]; return ans;
}
void solve3(){
	int n,q; read(n),read(q); limq=q;
	for(int i=1;i<=n;i++) read(a[i]);
	for(int i=1;i<=n;i++) read(x[i]),mp[i].clear();
	for(int i=1;i<=q;i++) f[i]=0,ans[i]=0;
	for(int i=1;i<=q;i++){
		LL b,y,r; read(b),read(y),read(r);
		s[i]=mkp(-b,i); int k=upper_bound(x+1,x+n+1,y+r)-x-1;
		if(k) mp[k].push_back(i);
		else ans[i]=b;
	}
	sort(s+1,s+q+1);
	for(int i=1;i<=q;i++) ys[s[i].sec]=i,s[i].fst=-s[i].fst,add(i,s[i].fst-s[i-1].fst);
	int r=q;
	for(int i=1;i<=n;i++){
		while(r>0&&query(r)<a[i]) --r;
		add(1,a[i]),add(r+1,-a[i]);
		for(int j : mp[i]){
			ans[j]=query(ys[j]);
		}
	}
	for(int i=1;i<=q;i++) printf("%lld ",ans[i]); putchar('\n');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t; read(c),read(t);
	if(c<=9||(c>=13&&c<=14)) while(t--) solve1();
	if(c>=10&&c<=12) while(t--) solve2();
	if(c>=15&&c<=17) while(t--) solve3();
	return 0;
}