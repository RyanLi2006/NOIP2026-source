#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		int can=1e18; 
		for(int i=1;i*i<=a-b;i++){
			if((a-b)%i==0){
				int x=(a-b)/i;
				can=min(can,((a-1)/i+1)*((b-1)/i+1)*i);
				can=min(can,((a-1)/x+1)*((b-1)/x+1)*x);
			}
		}
		cout<<can<<endl;
	}
	return 0;
}
