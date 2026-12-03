#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T,cnt;
ll a,b,yin[100005];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b; if(a>b) swap(a,b);
		memset(yin,0,sizeof(yin)); cnt=0;
		ll t=b-a,ans=a*b/__gcd(a,b);
		if(t==1){cout<<ans<<'\n'; continue;}
		for(ll i=1;i<=sqrt(t);i++){
			if(t%i==0){
				ll trans=t/i;
				yin[++cnt]=i;
				yin[++cnt]=trans;
			}
		}
		sort(yin+1,yin+cnt+1);
		if(a<=t){
			for(int i=1;i<=cnt;i++){
				if(yin[i]>=a){ans=min(ans,yin[i]+t);break;}
			}
			cout<<ans<<'\n';
		}else{
			for(int i=1;i<=cnt;i++){
				ll w=a/yin[i],a1=yin[i]*(w+1);
				ans=min(ans,a1*(a1+t)/__gcd(a1,a1+t));
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
