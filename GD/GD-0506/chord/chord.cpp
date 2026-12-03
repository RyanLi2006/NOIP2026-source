#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a,ll b){
	return (b==0?a:gcd(b,a%b));
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		ll a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		ll c=a-b;
		if(c>=b){
			vector<ll> ys;
			for(int i=2;i*i<=c;i++){
				if(c%i==0){
					ys.push_back(i);
					ys.push_back(c/i);
				}
			}
			if(c>1)ys.push_back(c);
			sort(ys.begin(),ys.end());
			int ans;
			for(int i=0;i<ys.size();i++){
				if(ys[i]>b){
					ans=a+ys[i]-b;
					break;
				}
			} 
			cout<<ans<<'\n'; 
			continue;
		}
		
		ll x=a/c,y=b/c;
		x=x*c;
		y=y*c;
		if(x<a||y<b){
			x+=c;	
			y+=c;
		}
		cout<<(x*y/gcd(x,y))<<'\n';
	}
	return 0;
} 

