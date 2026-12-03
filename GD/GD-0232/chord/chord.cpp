#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define inf 1e18
const int N=100;
ll a,b;
ll c,t;
ll gcd(ll a,ll b){
	if(b%a==0) return a;
	else return gcd(b%a,a);
}

ll z[N];
ll zp=0;
ll v[N];

void f(ll x){
	for(ll i=2;i*i<=x;++i){
		if(x%i==0){
			z[++zp]=i;
			while(!(x%i)){
				x/=i;
				v[zp]++;
			}
		}
	}
	if(x!=1) z[++zp]=x,v[zp]=1;
	return;
}
ll ans=0;
void dfs(ll x,ll p,ll d){
	if(p>=x){
		ans=min(ans,p-x);
		return;
	}
	if(d>zp) return;
	for(int i=0;i<=v[d];i++){
		dfs(x,p*pow(z[d],i),d+1);
	}
	return;
}


int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		zp=0;
		memset(z,0,sizeof(z));
		memset(v,0,sizeof(v));
		ans=inf;
		cin>>a>>b;
		if(a<b) swap(a,b);
		ll ya=a,yb=b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		a=a-b;
		ll md=inf;
		ll x=0;
		if(b<a){
			f(a);
			dfs(b,1,1);
			x=ans;
//			a=ya,b=yb;
//			while(1){
//				if(a%b==0){
//					x=b-yb;
//					break;
//				}
//				++a;
//				++b;
//			}
		}
		else{
			x=((b/a)+(b%a==0?0:1))*a-b;
		}
		cout<<(ya+x)*(yb+x)/gcd(ya+x,yb+x)<<endl;
	}
	return 0;
}
