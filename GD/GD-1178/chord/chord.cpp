#include<bits/stdc++.h>
#define int long long
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
int cid,T,a,b,ans;
void checkg(int g){
	int tk=(a+g-1)/g;
	int x=tk*g-a;
	ans=min(ans,(a+x)*(b+x)/g);
	return;
}
signed main(){
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
	IOS
	cin>>cid>>T;
	while(T--){
		cin>>a>>b;
		int tt=abs(a-b);
		ans=a*b/__gcd(a,b);
		for(int i=1;i<=sqrt(tt);i++){
			if(!(tt%i)){
				checkg(i);
				if(i*i!=tt)checkg(tt/i);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
