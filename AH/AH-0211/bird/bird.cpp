#include<bits/stdc++.h>
#define int long long
#define MAXN 5005
#define MOD 1000000007
using namespace std;
int qpow(int p,int x){
	int ans = 1;
	while(x){
		if(x % 2 == 1) ans *= p, ans %= MOD;
		p = p * p; p %= MOD;
		x >>= 1;
	}
	return ans;
}
int n,p,a[MAXN],val[MAXN],ans;
int gethash(){
	int hash = 0,tmp = n;
	for(int i = 1;i <= n;i++){
		hash += val[i] * tmp;hash %= MOD;
		tmp *= n;tmp %= MOD;
	}
	return hash;
}
set<int>ch;
void Ans(int pos){
	if(pos == n + 1){
		int ha = gethash();
		if(!ch.count(ha)){
			int cnt = 0;
			for(int i = 1;i <=n; i++)cnt += val[i];
			ch.insert(ha);
			ans += qpow(p,cnt);ans %= MOD;
		}
		return;
	}
	for(int l = 1;l <= pos;l ++){
		for(int r = pos; r <= n;r ++){
			for(int i = l;i <= r;i++)val[i] = pos;
			Ans(pos + 1);
			for(int i = l;i <= r;i++)val[i] = a[i];
		}
	}
}
void HeHNCu(){
	scanf("%lld%lld",&n,&p);
	ch.clear();
	for(int i = 1;i <= n;i ++)scanf("%lld",&a[i]);
	Ans(1);
	printf("%lld\n",ans);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;scanf("%lld%lld",&c,&t);
	while(t--)HeHNCu();
}
