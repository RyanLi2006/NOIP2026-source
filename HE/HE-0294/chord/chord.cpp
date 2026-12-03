#include <bits/stdc++.h>
using namespace std;
void OI(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
}
typedef long long ll;
int C,T;
ll a,b;
vector<pair<ll,int>> v;
void splitt(ll x){
	for(ll i=2;i*i<=x;i++){
		if(x%i==0){
			int cnt=0;
			while(x%i==0)x/=i,cnt++;
			v.push_back(make_pair(i,cnt));
		}
	}
	if(x>1)v.push_back(make_pair(x,1));
}
int tot;
ll mul=0,c[30];
bool getnext(){
	c[0]++;
	for(int i=0;i<tot;i++){
		if(c[i]>v[i].second){
			if(i>=tot-1)return false;
			c[i+1]++,c[i]=0;
		}else return true;
	}
	return true;
}
void getmul(){
	mul=1;
	for(int i=0;i<tot;i++)
		for(int j=1;j<=c[i];j++)
			mul*=v[i].first;
}
void solve(){
	if(a==b){
		printf("%lld\n",a);
		return;
	}
	if(b-a==1){
		printf("%lld\n",a*b);
		return;
	}
	splitt(b-a);
	tot=v.size();
	ll ans=1e16;
	for(ll u,v;;){
		getmul();
		if(a%mul==0&&b%mul==0)u=a,v=b;
		else u=(a/mul+1)*mul,v=(b/mul+1)*mul;
		if(u*v/mul<ans)ans=u*v/mul;
		if(!getnext()){
			break;
		}
	}
	printf("%lld\n",ans);
}
int main(){
	OI();
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b); //a<=b
		solve();
		for(int i=0;i<tot;i++)c[i]=0;
		v.clear(); tot=0;
	}
	return 0;
}
