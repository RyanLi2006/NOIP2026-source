#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll C,T,n,q,a,b,ans;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		ans=0;
		for(int i=1;i<=n;++i){
			cin>>a>>b;
			ans=max(ans,a);
		}
		for(int i=1;i<n;++i){
			cin>>a>>b;
		}
		for(int i=1;i<=q;++i){
			cin>>a>>b;
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	return 0; 
}
//NOIP 2026 rp++;
//By the way, 今天是我的阴历生日喵 
//徒劳的挣扎 
//再见！sayonara！ 

//我释怀了，任由这最后个位数分钟从我手中流走。 
//再见了，我的OI生涯。 
