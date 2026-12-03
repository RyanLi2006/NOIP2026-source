#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0); 	
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b)swap(a,b);
		int cz=a-b,ans=1e18;
		for(int k=1;k<=sqrt(cz);k++){
			if(cz%k!=0)continue;
			int i=ceil(a*1.0/k),j=ceil(b*1.0/k),ck=k;
			ans=min(ans,k*i*j);
			k=cz/k;
			i=ceil(a*1.0/k);
			j=ceil(b*1.0/k);
			ans=min(ans,k*i*j);
			k=ck;
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
