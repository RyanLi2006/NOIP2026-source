#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a/gcd(a,b)*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		ll c=a-b;
		vector<int>v;
		for(int i=2;i*i<=c;i++){
			if(c%i==0){
				if(i*i==c){
					v.push_back(i);
				}else{
					v.push_back(i);
					v.push_back(c/i);
				}
			}
		}
		sort(v.begin(),v.end());
		if(c==1){
			cout<<a*b<<"\n";
		}else if(a%b==0){
			cout<<a<<"\n";
		}else if(b<=c){
			auto it=lower_bound(v.begin(),v.end(),b);
			if(it==v.end()){
				int x=c-b;
				cout<<a+x<<"\n";
			}else{
				int d=*it;
				int x=d-b;
				cout<<a+x<<"\n";
			}
		}else{
			if(b%c==0){
				cout<<lcm(a,b)<<"\n";
			}else{
				int x=b%c;
				x=c-x;
				cout<<lcm(a+x,b+x)<<"\n";
			}
		}
	}
	return 0;
}
