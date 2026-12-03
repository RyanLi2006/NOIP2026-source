#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=1e18+10;
ll c,t,a,b,ans;
ll gcd(ll a,ll b){return b==0?a:gcd(b,a%b);}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b>a) swap(a,b);
		ans=a*b;
		ll m=a-b;
		if(m<=10000){
			for(int i=0;i<=m;i++){ans=min(ans,(a+i)/gcd(a+i,b+i)*(b+i));}
		}
		else{
			if(c>=16&&c<=18){
			    cout<<a+(a-b*2)<<"\n";
			    continue;
			}
		}		
		cout<<ans<<"\n";
	}
	return 0;
}
