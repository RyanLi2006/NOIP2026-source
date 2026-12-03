#include<bits/stdc++.h>
#define ll long long
using namespace std;
//09:28 finish
ll c,T;
ll a,b,p[505],q[505],cnt,ans;
ll gcd(ll x,ll y){
	if(!y)return x;
	return gcd(y,x%y);
}
void dfs(ll x,ll nw){
	if(x>cnt){
		ll l=1,r=b;
		ll tmpans=-1;
		while(l<=r){
			ll mid=l+r>>1;
			if((__int128)mid*nw>=(__int128)b){
				tmpans=mid;
				r=mid-1;
			}else l=mid+1;
		}
		if(tmpans==-1)return;
		ll minx=nw*tmpans-b;
		ans=min(ans,(a+minx)*(b+minx)/nw);
		return;
	}
	ll now=1;
	for(ll i=0;i<=q[x];i++){
		dfs(x+1,nw*now);
		if((__int128)now*p[x]>(__int128)1e18||(__int128)now*p[x]*nw>(__int128)1e18){
			dfs(x+1,nw);
			break;
		}
		now=now*p[x];
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		ans=a*b/gcd(a,b);
		cnt=0;
		ll now=a-b;
		for(ll i=2;i*i<=a-b;i++){
			if(now%i==0){
				p[++cnt]=i;
				q[cnt]=0;
				while(now%i==0){
					q[cnt]++;
					now/=i;
				}
			}
		}
		if(now){
			p[++cnt]=now;
			q[cnt]=1;
		}
		dfs(1,1);
		/*
		for(ll x=0;b+x<=a-b;x++){
			ans=min(ans,(a+x)*(b+x)/gcd(b+x,a-b));
		}*/
		cout<<ans<<"\n";
	}
	return 0;
}