#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;



signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);


	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	
	
	
	while(t--){
		int a,b;
		cin>>a>>b;
		
		if(a>b)
			swap(a,b);
		int m=b-a;
		
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		if(a%m==0){
			cout<<a*b/m<<endl;
			continue;
		}
		
		int w=__gcd(a,b);
		int e=(a*b/w);
		
		if(b-a==1){
			cout<<e<<endl;
			continue;
		}
		
		int q=0;
		
		int ans=0;
		
		if(a*2>b){
			int o=a/m+1;
			b=m*(o+1);
			a=m*o;
			ans=a*b/m;
		}
		else{
			int a2=a*m;
			int b2=m*(a+1);
			int f2=a2*b2/m;
			
			while(1 ){
			a++;b++;
			//cout<<"a="<<a<<" b="<<b<<" minab="<<a*b/(__gcd(a,b))<<endl;
			if(a%m==0){	
				ans=a*b/m;
				break;
			}
			else if(b%a==0){
				ans=b;
				break;
			}
			ans=min(ans,f2);
		}
		
			
		}
		
		
		ans=min(e,ans);
		cout<<ans<<endl;
		
	}
	return 0;
} 
