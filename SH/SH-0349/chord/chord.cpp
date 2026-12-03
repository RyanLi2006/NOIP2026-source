#include<bits/stdc++.h>
using namespace std;
int a,b;long long ans;

void solve(){
	cin>>a>>b;ans=4e18;
	int w=abs(a-b);
	if(w==0){cout<<a<<"\n";return;}
	for(int i=1;i*i<=w;i++){
		if(w%i!=0)continue;
		ans=min(ans,1ll*((a-1)/i+1)*((b-1)/i+1)*i);
		ans=min(ans,1ll*((a-1)/(w/i)+1)*((b-1)/(w/i)+1)*(w/i));
	}cout<<ans<<"\n";
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int c,T;cin>>c>>T;while(T--)solve();
}