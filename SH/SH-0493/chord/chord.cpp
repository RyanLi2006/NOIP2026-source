#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans=5e18;
vector<int> v;
int lcm(int x,int y){
	return x*y/__gcd(x,y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		ans=5e18;
		v.clear();
		scanf("%lld%lld",&a,&b);
		int x=abs(a-b);
		for(int i=1;i*i<=x;i++){
			if(x%i==0&&i*i!=x){
				v.push_back(i);
				v.push_back(x/i);
			}
			else if(i*i==x){
				v.push_back(i);
			}
		}
		for(auto now:v){
			ans=min(ans,lcm(a+now-a%now,b+now-b%now));
		}
		ans=min(ans,lcm(a,b));
		printf("%lld\n",ans);
	}
	return 0;
}
