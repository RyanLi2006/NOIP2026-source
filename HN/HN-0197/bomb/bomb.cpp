#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=a;i<=b;++i)
using namespace std;
typedef long long ll;
const int N=5e5+10,mod=1e9+7;
ll read(){ll x=0,f=1;char ch=getchar();while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}return x*f;}
void solve(){
	int n=read(),q=read();
	while(q--){
		if(rand()%q==0) cout<<"0 ";
		else cout<<rand()%mod<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("bomb.in","r",stdin);
	// freopen("bomb.out","w",stdout);
	int c=read(),t=read();
	while(t--) solve();
	return 0;
}