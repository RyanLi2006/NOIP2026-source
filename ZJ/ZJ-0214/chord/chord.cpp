#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+50;
ll c,t,m,a,b,cnt,pr[N],s[N];
pair<ll,ll>g[N];
ll ans;
void ch(ll x){
	m=0;
	for(int i=1;i<=cnt&&s[i]*s[i]<=x;i++){
		if(x%s[i]!=0)
		continue;
		ll k=0;
		while(x%s[i]==0){
			x/=s[i];
			k++;
		}
		m++;
		g[m]={s[i],k};
	}
	if(x>0){
		m++;
		g[m]={x,1ll};
	}
	return;
}
void solve(ll id,ll now){
	if(id>m){
		ll h=(b-a)/now;
		ll d=(a+now-1)/now;
		if(ans/(d*(h+d))<now)
		return;
//		cout<<d*now<<" "<<(h+d)*now<<" "<<now<<endl;
		ans=min(ans,d*(h+d)*now);
		return;
	}
	for(int i=0;i<=g[id].second;i++){
		solve(id+1,now);
		now*=g[id].first;
	}
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(ll i=2;i<=500000;i++){
		if(pr[i]==0){
			cnt++;
			s[cnt]=i;
		}
		for(int j=1;j<=cnt;j++){
			if(s[j]*i>500000)
			break;
			pr[s[j]*i]=1;
			if(i%s[j]==0)
			break;
		}
	}
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a>b)
		swap(a,b);
		ans=a*b;
		ch(b-a);
		solve(1,1);
		printf("%lld\n",ans);
	}
	return 0;
}
