#include<bits\stdc++.h>
using namespace std;
long long c,t,a,b,u,ans;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(long long o=0;o<t;o++){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a<b) swap(a,b);
		ans=1e18;
		for(long long i=1;i*i<=a-b;i++)
			if(!((a-b)%i)){
				ans=min(ans,((a+i-1)/i)*((b+i-1)/i)*i);
				if(i*i<a-b){
					u=(a-b)/i;
					ans=min(ans,((a+u-1)/u)*((b+u-1)/u)*u);
				}
			}
		cout<<ans<<endl;
	}
	return 0;
}
