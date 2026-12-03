#include<iostream>
#include<map>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
ll c,t,n,p,a[5005];
ll choose[5005],up=0,down=0;
map<ll,bool>mp;
ll cnt=0;
ll ksm(ll a,ll b,ll m){
	ll res=1;
	while(b>0){
		if(b&1) res=res*a%m;
		a=a*a%m;
		b>>=1;
	}
	return res;
}
void dfs(int step){
	if(step>n){
		ll cc=0;
		up=0;
		down=0;
		if(choose[1]<choose[2]) up=1;
		if(choose[1]>choose[2]) down=2;
		for(int i=3;i<=n;++i){
			cc+=choose[i];
			if(choose[i]==a[i]) continue;
			
			if(choose[i]>choose[i-1]){
				if(choose[i-1]<=choose[i-2]) up++;
			}
			if(choose[i]<choose[i-1]){
				if(choose[i-1]>=choose[i-2]) down++;
			}
		}
		if(up<=1&&down<=1) {
			if(mp.count(cc)==0){
				mp[cc]=1;
				cnt=(cnt+ksm(p,cc,mod))%mod;
			}
		}
		return ;
	}
	for(int i=1;i<=n;++i){
		choose[step]=i;
		dfs(step+1);
		choose[step]=0;
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cnt=0;
		cin>>n>>p;
		for(int i=1;i<=n;++i) cin>>a[i];
		for(int i=1;i<=n;++i){
			choose[1]=i;
			dfs(2);
		}
		cout<<cnt%mod<<"\n";
	}
	return 0;
}
