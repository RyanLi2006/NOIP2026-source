#include<bits/stdc++.h>
#define int long long
using namespace std; 
int c,t,a,b,d,x,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a%b==0){cout<<a<<"\n";continue;}
		d=a-b,ans=a*b;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				x=i-a%i;
				if(x!=i)ans=min(ans,(a+x)/i*(b+x));
				else ans=min(ans,a/i*b);
				x=(d/i)-a%(d/i);
				if(x!=d/i)ans=min(ans,(a+x)/(d/i)*(b+x));
				else ans=min(ans,a/(d/i)*b);
			}
		}
		cout<<ans<<"\n"; 
	}
	return 0;
}
