#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(b<a)swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		int m=(b-a);
		if(a>m){
			if(a%m!=0)a+=m-(a%m);
			b=a+m;
			//cout<<"i"<<a<<" "<<b<<"\n";
			cout<<a*b/__gcd(a,b)<<"\n";
		}
		else{
			int ans=2*m;
			for(int j = 1;j<=sqrt(m);j++){
				if(m%j==0){
					if(a<=j)ans=min(ans,m+j);
					if(a<=m/j)ans=min(ans,m+m/j);
				}
			}
			cout<<ans<<"\n";
		}
		
		
	}
	
	
	
	
	
	
	
	
	return 0;
} 
