#include <bits/stdc++.h>
using namespace std;
#define int long long

int a,b,C;

int query(int x){
	int p=a/x;
	if(a%x!=0)p++;
	int add=p*x-a;
	int q=b+add;
	int lans=p*q;
	return lans;
}

void solve(){
	cin>>a>>b;
	if(a<b)swap(a,b);
	int t=a-b,ans=a*b;
	if(t==0)ans=a;
	for(int i=1;i<=sqrt(t);i++){
		if(t%i==0){
			//cout<<i<<" "<<t/i<<endl;
			ans=min(ans,query(i));
			ans=min(ans,query(t/i));
		}
	}
	cout<<ans<<endl;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;cin>>C>>T;
	while(T--)solve();
	
	return 0;
}
