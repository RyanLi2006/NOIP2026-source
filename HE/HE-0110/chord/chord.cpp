#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b,ans=1e18,m,x;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c<=12){
		while(t--){
			cin>>a>>b;
			if(a>b)swap(a,b);
			ans=1e18;
			if(b-a==1){
				cout<<a*b<<'\n';
				continue;
			}
			for(long long i=0;i<=a*b;i++){
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			}
			cout<<ans<<'\n';
		}
	}
	else{
		while(t--){
			cin>>a>>b;
			if(a>b)swap(a,b);
			ans=1e18;
			m=b-a;
			for(long long i=1;i<=m/a+1;i++){
				x=m/i-a;
				ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}

