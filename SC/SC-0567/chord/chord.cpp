#include<bits/stdc++.h>
#define ios ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
long long c,t,a,b,d,pri[200010],cnt; 
signed main(){
	//freopen("chord.in","r",stdin);
	//freopen("chord.out,"w",stdout);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b)cout<<a<<"\n";
		else{
			if(a>b)swap(a,b);
			d=b-a,cnt=0;
			for(long long i=1;i<=sqrt(d);i++){
				if(d%i==0){
					pri[++cnt]=i,pri[++cnt]=d/i;
				}
			}
			long long ans=1e18;
			for(long long i=1;i<=cnt;i++){
				long long x=pri[i];
				long long na=(a%x==0?a:(a/x+1)*x);
				long long nb=b+na-a;
				ans=min(ans,na*nb/x);
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}






















 