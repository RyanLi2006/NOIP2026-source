#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a*b/gcd(a,b);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll a,b,k,ans;
		cin>>a>>b;
		k=abs(a-b);
		if(a==1){cout<<b<<"\n";continue;}
		if(b==1){cout<<a<<"\n";continue;}
		if(a==b){cout<<a<<"\n";continue;}
		if(k<min(a,b)){
			ll l=2,r=1e9;
			while(l<r){
				ll mid=(l+r)/2;
				if(k*mid>=min(a,b)&&k*(mid+1)>=max(a,b))r=mid;
				else l=mid+1;
			}
			cout<<k*l*(l+1)<<"\n";
		}else{
			ll cnt=1;
			while(k%cnt==0&&min(a,b)<=k/cnt){
				ans=k/cnt*(cnt+1);
				cnt++;
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}

