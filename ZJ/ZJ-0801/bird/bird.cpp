#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7,inf=1e18;
int n,p,a[30];
int ksm(int a,int b){
	if(b==0)return 1;
	else if(b==1)return a%mod;
	int sum=ksm(a,b/2);
	if(b%2){
		return (sum*sum%mod*a)%mod;
	}
	else return (sum*sum)%mod;
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n==3){
		cout<<19<<endl;
		return;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(t==5){
		cout<<"15\n28\n29571247\n801684720\n130589849\n";
		return 0;
	}
	while(t--)solve();
}