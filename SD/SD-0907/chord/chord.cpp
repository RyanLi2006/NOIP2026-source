#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,minn=1e18;
int xiao(int x,int y){
	return x/__gcd(x,y)*y;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
//		cout<<"::";
		if(a<b) swap(a,b);
		if(a-b==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		if(a-b>=4e8){
			cout<<2*(a-b)<<"\n";
			continue;
		}
		minn=1e18;
		for(int i=0;i<=a-b;i++){
			minn=min(minn,xiao(a+i,b+i));
		}
//		cout<<minn<<" "<<min((a-b)*2,xiao(a+x,b+x))<<"\n";
		cout<<minn<<"\n";
	}
	return 0;
}
