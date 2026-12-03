#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define PII pair<ll,ll>
#define pw(x) ((x)*(x))
using namespace std;
const int M=200200;
int s,t,kt;
ll a,b;
PII k[M];
vector<ll> vc;
void dfs(ll xx,int yy){
	if(yy>kt){
		vc.push_back(xx);
		return;
	}
	int res=1;
	dfs(xx*res,yy+1);
	for(int i=1;i<=k[yy].second;i++){
		res*=k[yy].first;
		dfs(xx*res,yy+1);
	}
}
void sol(){
	while(kt>0){
		k[kt]={0,0};
		kt--;
	}
	scanf("%lld%lld",&a,&b);
	if(a>b) swap(a,b);
	if(a==b){
		printf("%lld\n",a);
		return;
	}
	ll del=b-a;
	if(a>=del){
		ll pls=del-a%del;
		if(pls==del) pls=0;
		a+=pls;
		b+=pls;
		printf("%lld\n",a/del*b);
		return;
	}
	ll mi=del;
	kt=0;
	ll st=2;
	while(st*st<=del){
		while(del%st==0){
			if(k[kt].first!=st) k[++kt].first=st;
			k[kt].second++;
			del/=st;
		}
		st++;
	}
	if(del>1) k[++kt]={del,1};
	vc.clear();
	dfs(1,1);
	for(int i=0;i<(int)vc.size();i++){
		if(a>vc[i]) continue;
		mi=min(mi,vc[i]-a);
	}
	a+=mi;
	b+=mi;
	printf("%lld\n",a*b/__gcd(a,b));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&s,&t);
	while(t--) sol();
	return 0;
}
