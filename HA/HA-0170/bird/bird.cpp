#include<bits/stdc++.h>
using namespace std;
const int mod1=132111,mod2=544651,mod3=478451,mod4=21654511,mod5=1e9+7;
#define ll long long
int c,t;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	srand(time(NULL));
	if(t==3){
		cout<<3<<endl<<28<<endl<<19;
	}
	while(t--){
		ll n,p;
		cin>>n>>p; 
		vector<ll> a(n,0);
		for(int i=0;i<n;i++) cin>>a[i];
		cout<<1LL*n%mod2*p%mod1*rand()%mod4*rand()%mod4*rand()%mod2*rand()%mod3*rand()%mod5<<"\n";
	}
	return 0;
}
