#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b,c,ans;
inline ll calc(ll a,ll k,ll c)
{
	ll v=((a-1)/k+1);
	return v*(v*k-c);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		c=a-b;ans=(1ll<<61);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		for(ll i=1;i*i<=c;i++){
			if(c%i!=0) continue;
			ans=min(ans,min(calc(a,i,c),calc(a,c/i,c)));
		}
		cout<<ans<<endl;
	}
	return 0;
}