#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int cc=b-a;
		if(cc==0){
			cout<<a<<'\n';
			continue;
		}
		ans=2e18;
		int pp=sqrt(cc);
		for(int i=1;i<=pp;i++){
			if(cc%i)continue;
			if(a%i==0){
				ans=std::min(ans,a*b/i);
			}
			else{
				int tt=a/i;
				int aa=(tt+1)*i;
				int bb=b+(aa-a);
				ans=std::min(ans,aa*bb/i);
			}
			int ii=cc/i;
			if(a%ii==0){
				ans=std::min(ans,a*b/ii);
			}
			else{
				int tt=a/ii;
				int aa=(tt+1)*ii;
				int bb=b+(aa-a);
				ans=std::min(ans,aa*bb/ii);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
