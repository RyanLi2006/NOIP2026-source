#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,T,a,b,ans,s,tmpo,pr[40],cnt,buc[40];
void dfs(ll now,ll res){
	if(now > cnt){
		for(s = a / res + 1;__gcd(s,(b - a) / res) > 1;s++);
		ans = min(ans,s * (b - a + res * s));
		return ;
	}
	dfs(now + 1,res);
	for(ll i = 1;i <= buc[now];i++){
		res *= pr[now];
		dfs(now + 1,res);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	for(ll num = 1;num <= T;num++){
		memset(buc,0,sizeof(buc));
		cnt = 0;
		scanf("%lld%lld",&a,&b);
		if(a > b)swap(a,b);
		if(a == b){
			printf("%lld\n",a);
			continue;
		}
		ans = a / __gcd(a,b) * b,tmpo = b - a;
		for(ll j = 2;j * j <= b - a;j++){
			if(tmpo % j == 0){
				pr[++cnt] = j;
				while(tmpo % j == 0)buc[cnt]++,tmpo /= j;
			}
		}
		if(tmpo > 1)pr[++cnt] = tmpo,buc[cnt] = 1;
		dfs(1,1);
		printf("%lld\n",ans);
	}
	return 0;
}
