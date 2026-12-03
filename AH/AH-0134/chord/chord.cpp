#include<bits/stdc++.h>
using namespace std;
#define int long long 

const int N=1e9+5;

int tasknum,T;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>tasknum>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		int t=b-a;
		
		if(t==1){
			cout<<a*b<<endl;
			continue;
		}
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a<=b/2){
			int ans=1e18,l=b/a;
			for(int i=1;i<=sqrt(t);i++){
				if(t%i!=0)continue;
				int k=i;
				if(k+1<=l)ans=min(ans,t*(k+1)/k);
				k=t/i;
				if(k+1<=l)ans=min(ans,t*(k+1)/k);
			}
			if(ans!=1e18){
				cout<<ans<<endl;
				continue;
			}
		}
		int ans=1e18;
		for(int i=0;i<=4e5+5;i++,a++,b++)
			ans=min(ans,a*b/__gcd(a,b));
		cout<<ans<<endl;
	}
	
	return 0;
}
