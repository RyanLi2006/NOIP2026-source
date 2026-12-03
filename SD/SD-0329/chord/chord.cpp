#include<bits/stdc++.h>
#define int long long 
using namespace std;
int c,t,x,y;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		if(x>y)swap(x,y);
		if(x==y){
			cout<<x<<'\n';
			continue;
		}
		int now=y-x,ans=7e18;
		for(int i=1;i*i<=now;i++){
			if(now%i==0){
				int op=i,now_x,now_y;
				int k=x/op;
				if(k*op!=x){
					now_x=(k+1)*op;
				}
				else{
					now_x=x;
				}
				now_y=now_x+now;
				ans=min(ans,now_y*now_x/op);
				op=now/i;
				k=x/op;
				if(k*op!=x){
					now_x=(k+1)*op;
				}
				else{
					now_x=x;
				}
				now_y=now_x+now;
				ans=min(ans,now_y*now_x/op);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
