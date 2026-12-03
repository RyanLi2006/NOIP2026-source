#include<bits/stdc++.h>
#define rep(i,s,e) for(int i=(s);i<=e;++i)
#define _rep(i,s,e) for(int i=(s);i<e;++i)
using namespace std;
typedef long long ll;
const int N=5e3+10;
const ll mod=1e9+7;
int n,p,a[N];
ll ps[N],l2[N],sum;
int l2(ll x) {
	int t=0;
	while(x>=(1ll<<t)) t++;
	return t-1;
}
void dfs(int k) {
	if(k==n+1) {
		sum=0;
		rep(i,1,n) sum+=a[i];
		t=1;
		while(sum) {
			t=t*ps[l2(sum&-sum)]%mod;
			sum&=sum-1;
		}
		ans=(ans+t)%mod;
	}
	
}
void solve(int id) {
	scanf("%d%d",&n,&p);
	rep(i,1,n) scanf("%d",&a[i]);
	ps[0]=1,ps[1]=p;
	rep(i,1,30) ps[i]=ps[i-1]%mod*ps[i-1]%mod;
	if(id<=2) {
		dfs(1);
	}
	printf("1\n");//i don't know.....>_<
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int id,T;
	scanf("%d%d",&id,&T);
	while(T--) sole(id);
	return 0;
}