#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=40;
const ll inf=0x3f3f3f3f3f3f3f3f;
ll x,y,d,a[N],c[N],tot,nw[N],minn;
vector<int>p;
bool check(int x){
	for(int i=2;i<=sqrt(x);i++)
		if(x%i==0) return 0;
	return 1;
}
void init(){
	for(int i=2;i<=35000;i++){
		if(check(i)) p.emplace_back(i);
	}
}
ll qpow(ll x,ll y){
	if(y==0) return 1;
	ll res=1;
	while(y){
		if(y&1) res=res*x;
		x=x*x;
		y>>=1;
	}
	return res;
}
ll gcd(ll a,ll b){
	if(b==0) return a;
	else return gcd(b,a%b);
}
void dfs(int id,ll s){
	if(id>tot){
		ll dx=0,dy=0;
		if(x%s==0){
			dx=x;dy=y;
		}else{
			dx=(x/s+1)*s;
			dy=(y/s+1)*s;
		}
//		cout<<dx<<" 0"<<dy<<"\n";
		minn=min(minn,dx*dy/gcd(dx,dy));
		return ;
	}
	ll sum=1;
	for(int i=0;i<=c[id];i++){
		dfs(id+1,s*sum);
		sum*=a[id];
	}
}
void Solve(){
	cin>>x>>y;
	if(y>x) swap(x,y);
	d=x-y;
	if(d==0){
		cout<<x<<"\n";
		return;
	}
	minn=inf;tot=0;
	int _d=d;
	for(int i:p){
		if(_d%i!=0) continue;
		a[++tot]=i;c[tot]=0;
		while(_d%i==0){
			c[tot]++;
			_d/=i;
		}
	}
	if(_d>1){
		a[++tot]=_d;c[tot]=1;
	}
	dfs(1,1);
	cout<<minn<<"\n"; 
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T;
	init();
	cin>>c>>T;
	while(T--){
		Solve();
	}
	return 0;
}
