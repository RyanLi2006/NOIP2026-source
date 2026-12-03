#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}
void solve(){
	ll a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	ll d=b-a;
//	ll q=gcd(a,b);
//	while(a/q>1&&d/q>1){
//		while(gcd(a/q,d/q)==1)a++;
//		q=gcd(a,d);
//	}
//	cout<<a*(a+d)/q<<'\n';
//	cout<<a<<' '<<b<<' '<<d<<' ';
	if(a==b){
		cout<<a<<'\n';
	}else if(a>d){
		a=(a-1)/d*d+d;
		b=(b-1)/d*d+d;
		cout<<a*b/gcd(a,b)<<'\n';
	}else{
		ll aq=a/gcd(a,d),dq=d/gcd(a,d),i;
		if(aq==1){
			cout<<a*b/gcd(a,b)<<'\n';
			return;
		}
		vector<int>v;
		for(i=1;i*i<=dq;i++){
			if(dq%i==0){
				v.push_back(i);
			}
		}
		for(i=sqrt(dq-1);i>=1;i--){
			if(dq%i==0){
				v.push_back(dq/i);
			}
		}
		ll l=0,r=v.size()-1,ans=0;
		while(l<=r){
			ll mid=(l+r)>>1;
			if(aq<=v[mid]){
				ans=mid;
				r=mid-1;
			}else{
				l=mid+1;
			}
		}
		cout<<v[ans]*(v[ans]+dq)/gcd(v[ans],(v[ans]+dq))*gcd(a,d)<<'\n';
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
} 
