#include<bits/stdc++.h>
#define int long long
using namespace std;
int ans;
int a,b;
void solve(int x){
	int p=(a+x-1)/x*x,q=p+b-a;
	ans=min(ans,p*q/x);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int num=b-a;
		if(num==0)cout<<a<<'\n';
		else{
			ans=1e18;
			for(int i=1;i<=num/i;i++){
				if(num%i==0){
					solve(i);
					solve(num/i);
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
} 
