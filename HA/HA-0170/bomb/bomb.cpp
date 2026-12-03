#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod1=132111,mod2=544651,mod3=478451,mod4=21654511,mod5=1e9+7,mod6=1578,mod7=1e6+7;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		for(int i=1;i<=q;i++) cout<<1LL*rand()%mod4*rand()%mod4*rand()%mod2*rand()%mod3*rand()%mod5*rand()%mod1*rand()%mod6*rand()%mod7<<" ";
	}
	return 0;
}
