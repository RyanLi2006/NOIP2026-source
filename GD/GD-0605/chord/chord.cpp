#include<bits/stdc++.h>
#define ll long long
using namespace std;


ll a,b,c,n,ans;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);
	cin>>c>>n;
	if(c>=10&&c<=12){
		for(int i=1;i<=n;++i){
			cin>>a>>b;
			cout<<a*b<<'\n';
		}
	}
	else{
		for(int i=1;i<=n;++i){
			ans=2e18;
			cin>>a>>b;
			if(a==b){
				cout<<a<<'\n';
				continue;
			}
			else if(a>b)swap(a,b);
			for(ll j=0;j<=b-a;++j){
				ans=min(ans,(a+j)*(b+j)/__gcd(a+j,b+j));
				if((b+j)%(a+j)==0)break;
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
} 
