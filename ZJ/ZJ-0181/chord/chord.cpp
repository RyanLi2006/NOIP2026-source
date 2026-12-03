#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+7;

namespace ImTrying{
	int a,b;
	int rem;
	void solve(){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			return ;
		}
		if(a>b) swap(a,b);
		int rem=b-a;
		int k=0;
		if(rem<=a){
			if(a%rem==0) k=a/rem;
			else k=a/rem+1;
			cout<<rem*k*(k+1)<<"\n";
		}
		else{
			int ans=LLONG_MAX;
			for(int i=1;i<=rem/i;i++){
				if(rem%i!=0) continue;
				int x=rem/i;
				if(x>=a) ans=min(ans,x*(i+1));
				int j=rem/i;
				x=i;
				if(x>=a) ans=min(ans,x*(j+1));
				
			}
			cout<<ans<<"\n";
		}
	}
	void work(){int c,T;cin>>c>>T;while(T--)solve();}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ImTrying::work();
	
	return 0;
}
/*
 * 63 1000000000  ->   1999999874
 * */
