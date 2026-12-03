#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,c;
void solve(){
	int a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	int p=b-a;
	if(a==b)cout<<a<<"\n";
	else if(a<p){
		int i;
		int as1=1e9+5,as2=1e9+5;
		for(int j=1;j*j<=p;++j){
			if(p%j==0){
				if(j>=a)as1=min(as1,j);
				if(p/j>=a)as2=min(as2,p/j);
			}
		}
		i=min(as1,as2);
//		cout<<i<<"ppp\n";
		
		int k=p/i;
		cout<<(k+1)*(i)<<"\n";
	}
	else{
//		int i=a;
//		for(;i%p!=0;++i);
		int k=(a-1)/p+1;
		cout<<k*(k+1)*p<<"\n";
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}