#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,x,y,X,Y,p,e,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>x>>y;
		if(x>y)swap(x,y);
		p=y-x;
		ans=1e18;
		for(int i=1;i*i<=p;i++){
			if(p%i==0){
				e=i;
				if(x%e!=0){
					X=((x/e)+1)*e;
					Y=y+X-x;
				}
				else{
					X=x;
					Y=y;
				}
				ans=min(ans,X/e*Y);
				e=p/i;
				if(x%e!=0){
					X=((x/e)+1)*e;
					Y=y+X-x;
				}
				else{
					X=x;
					Y=y;
				}
				ans=min(ans,X/e*Y);
			}
		}
		if(x==y)ans=x;
		cout<<ans<<'\n';
	}
}