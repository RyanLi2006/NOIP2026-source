#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a,b,ans,a1,b1,mod;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=LONG_LONG_MAX;
		cin>>a>>b;
		if(a<b)swap(a,b);//让a更大 
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		for(int i=1;i<=sqrt(a-b);i++){
			if((a-b)%i==0){
				if(a%i==0){//因为a%i==0 (a-b)%i==0 所以b%i==0 x=0 
					ans=min(ans,a/i*b);
				}else{
					a1=(a/i+1)*i;
					b1=(b/i+1)*i;
					ans=min(ans,a1/i*b1);
				}mod=(a-b)/i;
				if(a%mod==0){//因为a%i==0 (a-b)%i==0 所以b%i==0 x=0 
					ans=min(ans,a/mod*b);
				}else{
					a1=(a/mod+1)*mod;
					b1=(b/mod+1)*mod;
					//cout<<a1<<' '<<b1<<"\n";
					ans=min(ans,a1/mod*b1);
				}
			}
		}cout<<ans<<"\n";
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
