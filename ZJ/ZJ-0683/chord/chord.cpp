#include<bits/stdc++.h>
using namespace std;
long long _,t,n,m,x,k,ans=0;
long long gcd(long long x,long long y){return !y?x:gcd(y,x%y);}
long long get(long long x,long long y){return (x+y-1)/y*y;}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	ios::sync_with_std(0);cin.tie(0),cout.tie(0);
	cin>>_>>t;while(t--){
		cin>>n>>m,ans=n*m/gcd(n,m);if(n>m) swap(n,m);
		if(n==m){cout<<n<<"\n";continue;}
		x=m-n;for(long long i=1;i*i<=x;i++) if(x%i==0){
			ans=min(ans,get(n,i)*get(m,i)/i);
			ans=min(ans,get(n,x/i)*get(m,x/i)/(x/i));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
