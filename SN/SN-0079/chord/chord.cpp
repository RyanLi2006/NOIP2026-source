//SN-0079 ÕÅº²•N 
#include<bits/stdc++.h>
#define int long long
#define mod 998244353
#define maxn 100005
using namespace std;
int a,b,c,t,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
//	cout<<t<<"\n";
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		ans=a*b,a-=b;
//		cout<<a<<"  "<<b<<"\n";
		if(a==0){
			cout<<b<<"\n";
			continue;
		}
		for(int i=1;i*i<=a;i++){
			if(a%i)continue;
			int aa=b/i;
			if(aa*i<b)aa++;
//			cout<<aa<<" "<<i<<" "<<aa*aa*i+aa*a<<"\n";
			ans=min(ans,(aa*aa*i+aa*a));
			int ii=a/i;
			aa=b/ii;
			if(aa*ii<b)aa++;
//			cout<<aa<<" "<<ii<<" "<<aa*aa*ii+aa*a<<"\n";
			ans=min(ans,(aa*aa*ii+aa*a));
		}
		cout<<ans<<"\n";
	}
	return 0;
}

