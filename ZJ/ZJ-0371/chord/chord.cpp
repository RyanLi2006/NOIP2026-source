#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		int c=b-a;
		int k=a/c;
		if(c*k<a) k++;
		c*=k;
		int ans=c-a;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				if(i>=a) ans=min(i-a,ans);
				if((c/i)>=a) ans=min((c/i)-a,ans);
			}
		}
		//cout<<ans<<endl;
		a+=ans;
		b+=ans;
		cout<<a*b/__gcd(a,b)<<"\n";
	}
	return 0;
}