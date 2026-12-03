#include<bits/stdc++.h> 
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f 
using namespace std;

int a,b;

void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	b=b-a;int qqq=0;
	if(b==0){cout<<a<<'\n';return;}
	int ans=INF;
	int num=(b-a%b)%b;
	ans=min((a+num)*(a+num)/b+a+num,ans);
	for(int i=1;i<=sqrt(b);i++){
		if(b%i==0){
			if(i>=a)ans=min(i+b,ans);
			if((b/i)>=a)ans=min((b/i)+b,ans);
		}
	}
	cout<<ans<<'\n';
}

signed main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;while(T--)solve();
	return 0;
}
