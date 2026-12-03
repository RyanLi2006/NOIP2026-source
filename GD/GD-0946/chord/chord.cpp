#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int hzx,t;
	cin>>hzx>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(abs(a-b)==1){
			cout<<a*b<<"\n";
			continue;
		}
		ll d=abs(a-b),x=d;
		for(ll i=2;i*i<=x;i++){
			if(x%i==0){
				int cnt=0;
				while(x%i==0){
					x/=i;
					cnt++;
				}
				if(cnt&&cnt%i==0) d/=i;
			}
		}
		ll h=(a+d-1)/d;
		h*=d;
		h-=a;
		cout<<min(a*b/__gcd(a,b),(a+h)*(b+h)/__gcd(a+h,b+h))<<"\n";
	}
	return 0;
} 
