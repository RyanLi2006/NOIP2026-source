#include<bits/stdc++.h>
using namespace std;
unsigned long long c,t,a,b;
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(__gcd(a,b)==b){
			cout<<b<<'\n';
			continue;
		}
		unsigned long long x=b-a,y=1e9+7;
		if(a>x){
			unsigned long long ans=a*b/__gcd(a,b);
			int l=1,r=1e9;
			while(l<r){
				int mid=(l+r)>>1;
				if(mid*x>a)r=mid;
				else l=mid+1;
			}
			ans=min(ans,r*x*(r*x+x)/__gcd(r*x,r*x+x));
			cout<<ans<<'\n';
			continue;
		}
		for(unsigned long long i=1;i<=sqrt(x);i++){
			if(x%i==0){
				if(x/i>=a&&x/i<y){
					y=x/i;
				}
				if(i>=a&&i<y){
					y=i;
				}
			}
		}
	//	cout<<y<<"__"<<x<<"::"<<y*(x+y)<<' '<<__gcd(y,x+y)<<endl;
		if(y==1e9+7)cout<<a*b/__gcd(a,b)<<'\n';
		else cout<<y*(x+y)/__gcd(y,x+y)<<'\n';
	}
} 
