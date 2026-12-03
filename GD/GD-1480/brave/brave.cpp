#include<iostream>
#include<set>
#include<algorithm>
#include<cmath>
using namespace std;
using ll=long long;
ll n,q,a[500010],x[500010],s[500010],st[500010][20];
set<ll>vis;
void stwork(ll n){
	for(ll i=1;(1<<i)<=n;i++){
		for(ll l=1,r=(1<<i);r<=n;l++,r++)st[l][i]=max(st[l][i-1],st[ l + (1<<(i-1)) ][i-1]);
	}
	return;
}
ll getmax(ll l,ll r){
	ll L=log2(r-l+1);
	return max(st[l][L],st[r-(1<<L)+1][L]);
}
void solveC(){
	cin>>n>>q;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		st[i][0]=a[i]-s[i-1];
	}
	for(ll i=1;i<=n;i++)cin>>x[i];
	stwork(n);
	for(ll b,y,r;q--;){
		cin>>b>>y>>r;
		ll pos1=n,pos2=upper_bound(x+1,x+1+n,y+r)-x-1,pos;
		ll lt=1,rt=n;
		while(lt<=rt){
			ll mid=(lt+rt)>>1;
			if(b<getmax(1,mid)){
				rt=mid-1;
				pos1=mid;
			}
			else lt=mid+1;
		}
		pos=min(pos1,pos2);
		pos=min(pos,n);
		cout<<s[pos]+b;
	}
	n=0;
	q=0;
	for(ll i=1;i<=n;i++)x[i]=s[i]=0;
	for(ll i=1;i<=n;i++){
		for(ll j=0;j<20;j++)st[i][j]=0;
	}
	return;
}
void sol(ll b,ll y,ll r){
	bool type=true;
	while(r--){
		if(type)y++;
		else y--;
		bool exist=upper_bound(x+1,x+1+n,y)-lower_bound(x+1,x+1+n,y);
		if(exist&&!vis.count(y)){
			ll num=a[lower_bound(x+1,x+1+n,y)-x];
			if(b>=num){
				vis.insert(y);
				b+=num;
			}
			else type=(!type);
		}
	}
	cout<<b<<'\n';
	return;
}
void solveA(){
	cin>>n>>q;
	for(ll i=1;i<=n;i++)cin>>a[i];
	for(ll i=1;i<=n;i++)cin>>x[i];
	for(ll b,y,r;q--;){
		cin>>b>>y>>r;
		sol(b,y,r);
	}
	n=0;
	q=0;
	for(ll i=1;i<=n;i++)x[i]=a[i]=0;
}
int main(){
	freopen("brave2.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	ll c,t;
	cin>>c>>t;
	if(15<=c&&c<=17){
		while(t--)solveC();
	}
	else{
		while(t--)solveA();
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
