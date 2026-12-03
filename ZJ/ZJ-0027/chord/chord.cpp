#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int qiu(int x,int y,int ch){
	x=(x+ch-1)/ch*ch;y=(y+ch-1)/ch*ch;
	x*=y;x/=ch;
	return x;
}
inline void solve(){
	int x,y;cin>>x>>y;
	int ch=abs(x-y);
	if(ch==0){
		cout<<x<<'\n';return;
	}
	int ans=1;
	for(int i=1;i<=18;i++) ans*=10;
	for(int i=1;i*i<=ch;i++){
		if(ch%i==0){
			ans=min(ans,min(qiu(x,y,i),qiu(x,y,ch/i)));
		}
	}
	cout<<ans<<'\n';
}
signed main(){
//	system("fc chord6.ans chord.out");return 0;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,_;
	cin>>c>>_;
	while(_--) solve();
} 