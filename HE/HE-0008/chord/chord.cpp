#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll a,b;
inline ll handGCD(ll x,ll y){
	if(y==0)return x;
	return handGCD(y,x%y);
}
inline ll handLCM(ll x,ll y){
	return x/handGCD(x,y)*y; 
}
void solve(){
	cin>>a>>b;
	ll res=handLCM(a,b);
	if(a>b)swap(a,b);// b greater
	for(ll i=1;i*i<=b-a;i++){
		if((b-a)%i==0){
			ll x=((a+i-1)/i*i)-a;
			res=min(res,handLCM(a+x,b+x));
			ll j((b-a)/i);
			ll x2((a+j-1)/j*j-a); 
			res=min(res,handLCM(a+x2,b+x2));
		}
	}
	cout<<res<<'\n';
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	// 7min O(sqrt(V) t)
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int cid,t;
	cin>>cid>>t;
	while(t--)solve();
} 
