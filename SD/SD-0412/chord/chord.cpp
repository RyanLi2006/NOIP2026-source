#include<iostream>
#include<vector>
#define int long long
using namespace std;
const int N=1e5+10;
int a,b;
vector<int> v;
int solve(){
	cin>>a>>b;
	if(b<a) swap(a,b);
	if(a==b){cout<<a<<'\n';return 0;}
	if(b-a==1){cout<<b*a<<'\n';return 0;}
	v.clear();
	for(int i=1;i*i<=b-a;i++){
		if((b-a)%i==0){
			v.push_back(i);
			if(i*i!=b-a) v.push_back((b-a)/i);
		}
	}
	int ans=a*b;
	//cout<<v.size()<<'\n';
	for(auto x:v){
		//cout<<x<<'\n';
		if(a%x==0&&b%x==0) ans=min(ans,a*b/x);
		else{
			int ta=a+x-(a%x);
			int tb=b+x-(b%x);
			ans=min(ans,ta*tb/x);
		}
		//cout<<ans<<'\n';
	}
	cout<<ans<<'\n';
	//for(int i=1;i<=tot;i++)p[i]=0;
	return 0;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--) solve();
	return 0;
}
