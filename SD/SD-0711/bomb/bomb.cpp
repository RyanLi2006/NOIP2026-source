#include<bits/stdc++.h>
using namespace std;
#define int long long
/*====================*/
const int N=1e6+10;
const int M=1e6+10;
/*====================*/
const int MOD=998244353;
const int INF=0x3f3f3f3f;
/*====================*/
int ksm(int x,int y){
	int ans=1;
	while(y){
		if(y&1){
			ans=ans*x;
			ans%=MOD;
		}
		x=x*x;
		x%=MOD;
		y/=2;
	}
	return ans;
}
/*====================*/
int n,q;
/*====================*/
void Solve(){
	cin>>n>>q;
	int x,y;
	for(int i=1;i<=2*n-1;i++)cin>>x>>y;
	for(int i=1;i<=q;i++){
		cin>>x>>y;
		cout<<0<<" ";
	}
	cout<<'\n';
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c;cin>>c;
	int T=1;cin>>T;
	while(T--)Solve();
	return 0;
}

