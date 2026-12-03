#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,ans=1e18;
vector<long long> p;
long long gd(long long a,long long b){
	if(a>b) swap(a,b);
	if(a==0) return b;
	return gd(b%a,a);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=1e18;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a+1==b){cout<<a*b<<endl;continue;}
		if(a==b) {cout<<a<<endl;continue;}
		long long x=b-a;
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				int j=x/i;
				i-=x;j-=x;
				for(int k=0;k<20;k++){
					if(i>=1e17 || j>=1e17) break;
					i+=x,j+=x;
					if(i>=a){
					//cout<<i<<' '<<i+x<<endl;
					ans=min(ans,(i+x)*i/gd(i,i+x));
					}
					if(j>=a){
					//cout<<j<<' '<<j+x<<endl;
					ans=min(ans,(j+x)*j/gd(j,j+x));
					}
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
