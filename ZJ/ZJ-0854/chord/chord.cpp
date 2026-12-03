#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=40005;
ll C,T;
ll m,a,b,c,ans;
bool vis[N];
vector<ll>zs;
struct node{
	ll p,w;
}nw[N];
ll gcd(ll x,ll y){
	if(y==0){
		return x;
	}return gcd(y,x%y);
}
void dfs(ll x,ll u){
	if(u>m){
		ll nwa=a+(x-a%x),nwb=b+(x-b%x);
		ans=min(ans,nwa*nwb/gcd(nwa,nwb));
	}else{
		ll ksm=1;
		for(int i=0;i<=nw[u].w;i++){
			dfs(x*ksm,u+1);
			ksm*=nw[u].p;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.sync_with_stdio(0),cin.tie(0),cout.tie(0);
	vis[0]=vis[1]=1;
	for(int i=3;i<=40000;i++){
		if(vis[i]){
			continue;
		}zs.push_back(i);
		for(int j=2;i*j<=40000;j++){
			vis[i*j]=1;
		}
	}
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}c=a-b;
		if(b-a==1||a==b){
			cout<<a*b/gcd(a,b)<<"\n";
			continue;
		}
		m=0;
		for(auto t:zs){
			ll sum=0;
			while(c&&c%t==0){
				c/=t;
				sum++;
			}
			nw[++m]={t,sum};
		}if(c){
			nw[++m]={c,1};
		}
		ans=a*b/gcd(a,b);
		dfs(1,1);
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/