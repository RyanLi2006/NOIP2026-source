#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,wt,ans;
int qs1,qs2,aa,bb;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b) {
			cout<<a<<'\n';
			continue;
		}ans=a*b;
		for(int i=1;i*i<=(b-a);i++)
		if((b-a)%i==0){
			qs1=i;bb=ceil(b*1.0/qs1);bb*=qs1;
			aa=bb-(b-a);ans=min(ans,aa*bb/qs1);//cout<<qs1<<' '<<aa<<' '<<bb<<'\n';
			qs2=(b-a)/i;bb=ceil(b*1.0/qs2);bb*=qs2;
			aa=bb-(b-a);ans=min(ans,aa*bb/qs2);//cout<<qs2<<' '<<aa<<' '<<bb<<'\n';
		} 
		cout<<ans<<'\n';
	}
	return 0;
} 
