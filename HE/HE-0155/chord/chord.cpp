#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long x,y;
		cin>>x>>y;
		if(x<y) swap(x,y); 
		if(y==1){
			cout<<x<<endl;
			continue;
		}
		long long c=abs(x-y);
		if(c==1){
			cout<<1LL*x*y<<endl;
			continue;
		}
		if(x%y==0){
			cout<<x<<endl;
			continue;
		}
		long long ans=1e18;
		if(c%10==0&&x%10==0&&y%10==0){
			ans=y/c*x;
		}
		if(ans==0){
			ans=1e18;
		}
		bool b=0;
		for(long long i=1;i<=min(x*y,1LL*1000000);i++){
			if((x+i)%(y+i)==0){
				cout<<i<<" ";
				ans=min(ans,x+=i);
				break;
			}
		}
		ans=min(ans,x*y);
		cout<<ans<<endl;
	}
	return 0;
}
