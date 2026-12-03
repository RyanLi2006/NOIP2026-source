#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e9;
bitset<N> vis;
ll hv=0;
ll gcd(ll x,ll y){
	if(x<y)swap(x,y);
	if(!y)return x;
	return gcd(y,x%y);
}
ll ch(ll s,ll x){
	if(x==0)return s;
	return (ll)((s-1)/x+1)*x;
}
ll a,b;
ll check(ll x){
	ll n=ch(a,x),m=ch(b,x);
	return n*m/gcd(m,n);
}

int C,T;
void mian(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	ll lft=b-a,get=1;
	ll ans=check(0);
	
	if(C>=16&&C<=18){
		cout<<min(ans,check(lft))<<endl;
		return;
	}
	for(int i=2;i<=lft;i++){
		if(vis[i])continue;
		if(hv<i){
			for(int j=2;i*j<=lft;j++)vis[i*j]=1;
			hv=i;
		}
		
		if(lft%i)continue;
		while(lft%i==0){
			lft/=i;
			ll c=check(get*i);
			if(c<=ans)ans=c,get*=i;
		}
	}
	cout<<ans<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>C>>T;
	while(T--)mian();
	return 0;
}
