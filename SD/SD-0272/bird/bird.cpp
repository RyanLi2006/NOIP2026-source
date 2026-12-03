#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e9+7;
int C,T,n;
ll p;
int a[5010];
ll mg;
ll get(ll x,int b){
	ll ans=1;
	while(b){
		if(b&1)ans=ans*x%N;
		x=x*x%N;
		b>>=1;
	}
	return ans;
}
int b[5010],c[5010];
unordered_map<string,bool>mp;
void sol(int x){
	if(x==n+1){
		int s=0;
		string ss="";
		for(int i=1;i<=n;i++)s+=b[i],ss+=to_string(b[i]);
		if(mp[ss])return;
		mg=(mg+get(p,s))%N;
		mp[ss]=1;
		return;
	}
	sol(x+1);
	for(int i=1;i<=x;i++){
		for(int j=x;j<=n;j++){
			for(int k=i;k<=j;k++){
				c[k]=b[k];
				b[k]=x;
			}
			sol(x+1);
			for(int k=i;k<=j;k++){
				b[k]=c[k];
				c[k]=0;
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		mp.clear();
		for(int i=1;i<=n;i++)cin>>a[i],b[i]=a[i];
		mg=0;
		sol(1);
		cout<<mg<<"\n";
	}
	return 0;
}
