#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ld=long double;
using ull=unsigned long long;
const ll N=7e5+99;
ll a[N],x[N];
map<ll,ll> enemy;
map<ll,bool> alive;
ll mov(ll &attack,ll &pos,ll &face){
	//clog<<attack<<" "<<pos<<" "<<face<<"\n";
	if(face){
		pos++;
	}else{
		pos--;
	}
	if(enemy[pos]){
		if(alive[pos]&&attack>=enemy[pos]){
		attack+=enemy[pos];
		alive[pos]=false;
		}else{
			face=1-face;
		}
	}
}
ll solve(ll attack,ll pos,ll full_time,ll n){//攻击力 坐标 时长 
	//1 right 0 left
	ll face=1;
	for(int t=1;t<=full_time;t++){
		for(int i=1;i<=n;i++){
			alive[x[i]]=true;
		}
		mov(attack,pos,face);
	}
	return attack;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];//攻击力 
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];//坐标 
			enemy[x[i]]=a[i];
		}
		while(q--){
			ll b,y,r;//攻击力 坐标 时长 
			cin>>b>>y>>r;
			cout<<solve(b,y,r,n)<<" "; 
		}
		cout<<"\n";
	}
	return 0;
}
