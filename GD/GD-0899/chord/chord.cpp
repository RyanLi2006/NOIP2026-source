#include<bits/stdc++.h>
using namespace std;
using ull=long long;
int a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	ull lin=1;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(abs(a-b)==1){
			cout<<lin*a*b<<'\n';
			continue;
		}
		if(b>a) swap(a,b);
		ull echa=a-b;
		if(b==1){
			cout<<a<<'\n';
			continue;
		}
		ull lin=echa;
		int pos=1;
		for(;;echa+=lin,pos++){
			if(a<echa) break;
		}
		ull plus=echa-b;
		ull ans=min((b+plus)*pos,1ll*a*b);
		cout<<ans<<'\n';
	}
	return 0;
} 


