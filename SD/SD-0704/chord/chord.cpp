#include<vector>
#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
const int N=1e5+10,P=998244353;
int f(int a,int b,int i){
	int x=((b-1)/i+1)*i-b;
	return (a+x)*(b+x)/i;
}
void slove(){
	int a,b,ans=1e18;
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b) swap(a,b);
	int n=b-a;
	for(int i=1;i*i<=n;i++){
		if(n%i) continue;
		ans=min(ans,f(a,b,i));
		ans=min(ans,f(a,b,n/i));
	}
	cout<<ans<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) slove(); 
	return 0;
}

