#include<bits/stdc++.h>
using namespace std;
int a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		int d=b-a;
		//d|b+x;
		int xmax=(b/d+1)*d-b;
		if(d==0){
			cout<<b<<'\n';
		}
		if(d==1){
			long long ans=1ll*a*b;
			cout<<ans<<'\n';
		}
		else{
			cout<<b+xmax<<'\n';
		}
	}
	return 0;
} 
