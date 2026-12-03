#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll lcm(ll x,ll y){
	return x/__gcd(x,y)*y;
}
ll solve(){
	ll x,y,d,c;
	cin>>x>>y;
	if(x==y)return x;
	if(x>y)swap(x,y);
	d=y-x;
	if(x>d){
		//找到最小的整数k，使得kd>=x 
		ll k=x/d+(x%d!=0);
		c=k*d-x;
	}else{
		//找到最小的整数k，使得k|d且k>=x 
		ll k=1e9;
		for(ll i=1;i*i<=d;i++){
			if(d%i==0){
				if(i>=x)k=min(i,k);
				if(d/i>=x)k=min(d/i,k);
			}
		}
		c=k-x;
	}
	return lcm(x+c,y+c);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;
	cin>>c>>t;
	while(t--)cout<<solve()<<"\n";
	return 0;
}
