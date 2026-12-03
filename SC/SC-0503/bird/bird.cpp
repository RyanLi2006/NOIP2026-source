#include<bits/stdc++.h>
using namespace std;
#define int long long
#define PII pair<int, int>
#define fi first 
#define se second
#define fop(i, l, r) for(int i=l; i<=r; ++i)
#define foo(i, r, l) for(int i=r; i>=l; --i)
template <typename T> inline void rd(T &x) {
	x = 0; int f = 0 ; char c = getchar();
	while(!isdigit(c)) f |= (c == '-'), c = getchar();
	while(isdigit(c)) x = x * 10 + (c ^ 48), c = getchar();
	if(f) x = -x;
}
template <typename T> inline void wt(T x) {
	if(x < 0) putchar('-'), x = -x;
	if(x > 9) wt(x / 10);
	putchar(x % 10 + '0');
}
template <typename T> inline void wsp(T x) {
	wt(x); putchar(' '); 
}
template <typename T> inline void wln(T x) {
	wt(x); putchar('\n'); 
}
const int mod = 1e9 + 7;
int c, t, n, p,cnt[1000005];
map<int,bool>mp;
void dfs(int x){
	mp[x]=1;
	int s[n+1];
	int a=x;
	foo(i,n,1)s[i]=a%10,a/=10;
	int sum=0,temp=x;
	while(temp){
		sum+=temp%10;
		temp/=10;
	}cnt[sum]++;
//	cout<<x<<' '<<sum<<'\n';
	fop(l,1,n)fop(r,l,n)fop(k,l,r){
		fop(i,l,r)s[i]=k;
		int nxt=0;
		fop(i,1,n)nxt=nxt*10+s[i];
		if(!mp[nxt])dfs(nxt);
	}
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	rd(c), rd(t);
	while(t--){
		memset(cnt,0,sizeof(cnt));
		rd(n), rd(p);
		int k=0;
		fop(i,1,n){
			int x;rd(x);
			k=k*10+x;
		}
		dfs(k);
		int ans=0,temp=1;
		fop(i,0,n*n){
//			cout<<cnt[i]<<'\n';
			ans=(ans+temp*cnt[i]%mod)%mod;
			temp=temp*p%mod;
		}
		wln(ans);
	}
	return 0;
}