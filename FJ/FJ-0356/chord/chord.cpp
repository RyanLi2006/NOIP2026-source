#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll p=0;
ll ans;
ll a,b;
ll k;
ll ans1;
int g;
ll mn;
ll a1,b1;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		mn=min(a,b);
		p=max(a,b)-mn;
		g=__gcd(a,b); 
		ans=(a*b)/g;
		vector<int> yz;
 		for(int i=1;i*i<=p;i++){
			if(p%i==0){
				yz.push_back(i);
				yz.push_back(p/i);
			}
		}
		for(auto x:yz){
			ans1=ans;
			k=(mn-1)/x;
			k=(k+1)*x;
			k=k-mn;
			a1=a+k;
			b1=b+k;
			g=__gcd(a1,b1);
			ans1=a1*b1/g;
			ans=min(ans1,ans);
		}
		cout<<ans<<endl;
	}
	return 0;
} 

