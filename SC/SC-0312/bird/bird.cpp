#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int maxn=5e3+10,mod=1e9+7;
int c,t;
ll n,p;
int arr[maxn];
void read(){
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>arr[i];
		}
		ll temp=1,ans=0;
		while(n){
			temp=temp*temp%mod;
			if(n&1)ans=(ans+temp)%mod;
			n>>=1;
		}
		cout<<ans<<'\n';
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	read();
	//test
	//x
	//m
	//y
	return 0;
}