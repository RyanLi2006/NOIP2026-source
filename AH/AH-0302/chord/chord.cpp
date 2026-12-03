#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b,na,nb;
int ans;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=1e18;
		if(a>b)swap(a,b);
		if(a==b)cout<<a<<'\n';
		else{
			int s=b-a;
			for(int i=1;i*i<=s;i++){
				if(s%i==0){
					na=(a+i-1)/i*i;
					nb=b+na-a;
					ans=min(ans,na/gcd(na,nb)*nb);
					int j=s/i;
					na=(a+j-1)/j*j;
					nb=b+na-a;
					ans=min(ans,na/gcd(na,nb)*nb);
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
