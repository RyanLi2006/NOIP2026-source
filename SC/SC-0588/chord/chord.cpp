#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T,a,b;cin>>c>>T;
	while(T--){
		cin>>a>>b;
		int g=abs(a-b);
		if(!g){ cout<<a<<'\n';continue; }
		long long ans=2e18;
		for(int i=1;i*i<=g;i++)if(g%i==0){
			ans=min(ans,1LL*((a+i-1)/i)*((b+i-1)/i)*i);
			ans=min(ans,1LL*((a+(g/i)-1)/(g/i))*((b+(g/i)-1)/(g/i))*(g/i));
		}
		cout<<ans<<'\n';
	}
	fclose(stdin);
	fclose(stdout);
}