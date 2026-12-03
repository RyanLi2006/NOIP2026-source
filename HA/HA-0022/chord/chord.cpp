#include<bits/stdc++.h>
#define int long long
using namespace std;
int Id,Tc=1,a,b,res;
void work(int x){
	int ta=a,tb=b;
	if(a%x)ta=a/x*x+x;
	if(b%x)tb=b/x*x+x;
	res=min(res,ta/x*tb);
}
void solve(int cs){
	if(!cs)return;
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	res=9e18;
	int c=abs(a-b);
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			work(i);
			work(c/i);
		}
	}
	cout<<res<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>Id;
	cin>>Tc;
	for(int cs=1;cs<=Tc;cs++){
		solve(cs);
	}
	return 0;
}
