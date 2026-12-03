#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,ans,a,b;
int gcd(int x,int y){
    if(y==0){
        return x;
    }
    return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		int o=gcd(a,b);
		ans=(a/o)*(b/o)*o;
		if(a<b){
			swap(a,b);
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		if(a-b<b){
			if(b%(a-b)==0) cout<<ans<<endl;
			else{
                int r=b/(a-b)+1;
             //   cout<<1<<endl;
                cout<<min(ans,r*(r+1)*(a-b))<<endl;
			}
			continue;
		}
		int u=(a-b)/b;
		for(int i=1;i*i<=a-b;i++){
			if((a-b)%i==0){

				if(i<=u){

					ans=min(ans,(a-b)/i-b+a);
				}
				if((a-b)/i<=u){

					ans=min(ans,i-b+a);
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
