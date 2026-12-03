#include<bits/stdc++.h>
#define int long long
using namespace std;

//const int N=;

long long c,t,a,b;
long long ans,e=1;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		ans=LONG_LONG_MAX; 
		cin>>a>>b;
		if(a>b) swap(a,b);
		long long x=b-a;
		if(!x) ans=a;
		else if(x>a){
			for(int i=sqrt(x)+1;i>=1;i--){
				if(x%i==0){
					if(i>=a) ans=min(ans,i*e);
					if(x/i>=a) ans=min(ans,x/i*e);
				}
			}
			ans=b+ans-a;
		}else{
			a=((a+x-1)/x)*x;
			b=((b+x-1)/x)*x;
			ans=a*b/x;
		}
		cout<<ans;
		cout<<"\n";
	}
	
	return 0;
} 
