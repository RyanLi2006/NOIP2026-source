#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=1e9 +7;
ll id,T,n,p,a[5005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>id>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		cout<<(p*p%mod*p%mod+p*p%mod)%mod<<"\n";
	}
	return 0;
}
/*
话说CCF最近好喜欢鸟啊，白鸟，青鸟，不会省选是黑鸟吧 

*/ 
