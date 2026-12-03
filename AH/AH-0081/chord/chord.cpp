#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t,a,b;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b) {
			cout<<a<<endl;
			continue;
		}
		if(a<b) swap(a,b);
		if(b==1){
			cout<<a<<endl;
			continue;
		}
		int d=a-b,ans=a*b;
		for(int i=1;i*i<=d;i++)
		if(d%i==0){
			int na,nb;
			if(a%i==0) na=a,nb=b;
			else{
				na=((a/i)+1)*i;
				nb=((b/i)+1)*i;
			}
			ans=min(ans,na*nb/i);
			int j=d/i;
			if(a%j==0) na=a,nb=b;
			else{
				na=((a/j)+1)*j;
				nb=((b/j)+1)*j;
			}
			ans=min(ans,na*nb/j);
		}
		cout<<ans<<endl;
	}
	return 0;
}
