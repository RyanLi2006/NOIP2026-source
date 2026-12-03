#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+7;

int C,T,a,b;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		int d=b-a, ans=0, y=0;
		if(a==d||d==0)ans=b;
		else if(a<d){ 
			y=1e18;
			for(int i=1;i<=sqrt(d);i++){
				if(d%i==0){
					if(i>=a)y=min(y,i);
					if(d/i>=a)y=min(y,d/i);
				}
			}
			ans=y+d;
		}
		else{
			if(a%d==0)y=a;
			else y=(a/d+1)*d;
			ans=y/d*y+y;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
