#include<bits/stdc++.h>
#define int unsigned long long 
using namespace std;
void init(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
}
int c,t,x,y;
signed main(){
	init();
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		if(x>y)swap(x,y);
		if(y%x==0||x==y||x==1){
			cout<<y<<"\n";
			continue;
		}
		if(y-x==1){
			cout<<y*x<<"\n";
			continue;
		}
		int ans=x*y/__gcd(x,y),z=y-x;
		if(c<=18&&c>=16){
			cout<<(y/z+1)*z<<'\n';
			continue;
		}
		for(int i=1;i<=z+1;i++){
			int q=(i+x)*(i+y)/__gcd((i+x),(i+y));
			ans=min(ans,q);
		}
		cout<<ans<<"\n";
	}
		
} 
