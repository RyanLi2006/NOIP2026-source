#include<bits/stdc++.h>
using namespace std;
int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		long long ans=1e18+1;
		if(max(a-b,b-a)==1){
			cout<<a*b;
		}else{
			for(int i=0;i<=10000;i++){
				long long re=((a+i)*(b+i))/(__gcd(a+i,b+i));
				ans=min(re,ans);
				if(ans==0){
					break;
				} 
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
