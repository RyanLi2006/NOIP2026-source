#include<bits/stdc++.h>
using namespace std;
using ll=long long; 
int c,t;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a%b==0){cout<<max(a,b)<<'\n';continue;}
		ll m=a-b;
		bool can=0;
		for(int i=b;i<=m;i++){
			if((i+m)>1LL*a*b)break;
			if(m%i==0){
				can=1;
				cout<<m+i<<'\n';
				break;
			}
		}
		if(!can)cout<<1LL*a*b<<'\n';
	}
} 
