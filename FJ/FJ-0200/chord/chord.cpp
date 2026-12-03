#include<bits/stdc++.h>
using namespace std;
#define int long long
int ID,t,a,b,g,ans,aa,bb;
int gcd(int x,int y){return y?gcd(y,x%y):x;}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>ID>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		g=b-a;
		ans=a/gcd(a,b)*b;
		for(int i=1;i*i<=g;i++){
			if(g%i) continue;
			if(a%i==0) ans=min(ans,a/i*b);
			else{
				aa=(a/i+1)*i,bb=(b/i+1)*i;
				ans=min(ans,bb/gcd(aa,bb)*aa);
			}
			if(a%(g/i)==0) ans=min(ans,a/(g/i)*b);
			else{
				aa=(a/(g/i)+1)*(g/i),bb=(b/(g/i)+1)*(g/i);
				ans=min(ans,bb/gcd(aa,bb)*aa);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
