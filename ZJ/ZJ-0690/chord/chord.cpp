#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b,ans;
ll yin[20],p[20];vector<ll>yz;
ll isp(ll x){
	if(x<=1)return 0;
	ll g=sqrt(x);
	for(ll i=2;i<=g;i++){
		if(x%i==0)return 0;
	}
	return 1;
}
void dfs(ll stp,ll s){
	if(stp==yin[0]+1){
		yz.push_back(s);
		return;
	}
	ll r=1;
	for(ll i=0;i<=p[stp];i++){
		dfs(stp+1,s*r);
		r*=yin[stp];
	}
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		yz.clear();
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(llabs(a-b)==1){
			cout<<a*b<<'\n';
			continue;
		}
		ans=LLONG_MAX;
		if(a<b)swap(a,b);
		ll q=a-b;
		yin[0]=p[0]=0;
		if(isp(q)){
			yin[++yin[0]]=q;
			p[++p[0]]=1;
		}else{
			ll g=sqrt(q);
			for(ll i=2;i<=g;i++){
				if(q%i==0){
					yin[++yin[0]]=i;
					ll cnt=0;
					while(q%i==0){
						cnt++;
						q/=i;
					}
					p[++p[0]]=cnt;
				}
			}
			if(q!=1){
				yin[++yin[0]]=q;
				p[++p[0]]=1;
				
			}
		}
		dfs(1,1);
		for(auto x:yz){
//			cout<<x<<' ';
			if(b%x==0){
				ans=min(ans,a/x*b);
			}else{
				ll nx=(b/x+1)*x-b;
				ans=min(ans,(a+nx)/x*(b+nx));
//				cout<<nx<<' ';
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}