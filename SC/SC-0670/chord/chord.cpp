#include<bits/stdc++.h>
using namespace std;
long long t,c,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b-a==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		if(c<=9){
			long long ans=1e18;
			for(int i=0;i<=b-a;i++){
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			}
			cout<<ans<<'\n';
			continue;
		}
		long long s=b-a;
		long long l=s*(b/s+(b%s!=0)),r=a+(l-b);
		long long ans1=l*r/__gcd(l,r),ans2=0;
		if(s>a){long long len=s/(s/a);l=len*(b/len+(b%len!=0)),r=a+l-b;ans2=l*r/__gcd(l,r);}
		if(ans2)cout<<min(ans1,ans2)<<'\n';
		else cout<<ans1<<'\n';
	}
	return 0;
}