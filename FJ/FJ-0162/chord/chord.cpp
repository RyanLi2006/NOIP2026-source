#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b,minn;
ll gcd(ll x,ll y){
	if(y==0)
		return x;
	return gcd(y,x%y);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		minn=a/gcd(a,b)*b;
		vector<ll> ys;
		for(int i=1;i*i<=a-b;++i){
			if((a-b)%i==0){
				ys.push_back(i);
				if((a-b)!=i*i)
					ys.push_back((a-b)/i);
			}
		}
		for(int i=0;i<ys.size();++i){
			ll p=ys[i];
			ll r=((b-1)/p+1)*p;
			if(b%p==0)
				minn=min(minn,a/gcd(b,p)*b);
			else{
				minn=min(minn,(a+r-b)/gcd(r,p)*r);
			}
		}
		cout<<minn<<"\n";
	}
	return 0;
}
