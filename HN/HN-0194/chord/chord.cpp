#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e6+10;
int c,T,z[N],tot;
bool vis[N];
ll lca(ll a,ll b){
	ll t=__gcd(a,b);
	if(t==1)return a*b;
	return t*lca(a/t,b/t);
}
void init(){
	for(int i=2;i<=1e6;i++){
		if(vis[i]){
			continue;
		}
		z[tot++]=i;
		for(ll k=2;k*i<=1e6;k++){
			vis[i*k]=1;
		}
	}
}
void solve(){
	ll a,as,bs,num=1,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	as=a;
	bs=b;
	int p=0;
	if(b-a==1&&b%a){
		cout<<a*b<<'\n';
		return;
	}
	if(b%a==0){
		cout<<b<<'\n';
		return;
	}
	ll ans=1e18;
	while(z[p]<=a&&p<tot){
		while(a%z[p]==0&&b%z[p]==0){
			a/=z[p];
			b/=z[p];
			num*=z[p];
		}
		p++;
	}
	for(int i=0;i<=b-(c<=13?a:0);i++){
		if((b+i)%(a+i)==0){
			cout<<b+i<<endl;
			return;
		}
	}
	for(int i=2;i*(b-a)<=bs*as;i++){
		if((i*(b-a))%((i-1)*(b-a))==0){
			cout<<i*(b-a)<<'\n';
			return;
		}
	}
	for(int k=1;k<=num;k++){
		ll ou=k*a*b;
		if(ou%as==0&&ou%bs==0){
			cout<<min(ou,ans)<<'\n';
			return;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	init();
	cin>>c>>T;
	while(T--){
		solve();
	}
}
//916666575
