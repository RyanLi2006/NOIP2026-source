#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define mid ((l+r)>>1)
ll aa,bb;
ll a,b;
ll gcddd(ll x,ll y){
	if(y==0)return x;
	return gcddd(y,x%y);
}
map<pair<ll,ll>,ll>mp;
ll fc(ll x,ll y){
//	cout<<ll(x)<<' '<<ll(y)<<'\n';
	if(mp.find({x,y})!=mp.end())return mp[{x,y}];
	if(x%y==0)return x;
	ll f=gcddd(x,y),c=x-y;
	if(x-y==f)return x/f*y;
	ll res=x/f*y;
	for(ll i=1;i*i<=c;i++){
		if(c%i)continue;
		ll ff=x%i;
		if(ff)res=min(res,fc((x-ff)/i+1,(y-ff)/i+1)*i);
		ff=x%(c/i);
		if(ff)res=min(res,fc((x-ff)/(c/i)+1,(y-ff)/(c/i)+1)*(c/i));
	}
	return mp[{x,y}]=res;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int T;
	cin>>T>>T;
	while(T--){
		cin>>aa>>bb;
		if(aa==bb){
			cout<<aa<<'\n';
			continue;
		}
		if(aa-bb==1||bb-aa==1){
			cout<<aa*bb<<'\n';
			continue;
		}
		a=aa,b=bb;
		if(a<b)swap(a,b);
		cout<<ll(fc(a,b))<<'\n';
	}
	return 0;
}
/*
T1(此题大样例极水)
每次加gcd,直到差1
复杂度:O(?)
0 1
63 1000000000
如何加一次,使得两数不互质?  =>  如何找一个数的最小质因数,根号
贪心找因数? 
O(TV^(1/2)log V) 
0 1
3 17

3 17
4 18 2 9

0 1
4 18
*/
