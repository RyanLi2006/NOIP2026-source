#include<bits/stdc++.h>
#define int long long
const int mod=1e9+7;
using namespace std;
int a,b,c,d,e,id,T,dp[10000005];
signed main(){																		
	freopen("bird.in","r",stdin);
	freopen("bird.out","r",stdout);
	cin>>id>>T;   
	while(T--){
		cin>>a>>b;
		for(int i=1;i<=a;i++){
			cin>>dp[i];
		}
		for(int i=1;i<=a;i++){
			e*=i;
		}
		cout<<e%mod<<endl;
	}
    return 0;
}
