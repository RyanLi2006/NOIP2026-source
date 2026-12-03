#include<bits/stdc++.h>
using namespace std;
const int N=40010;
int prime[N],cnt;
bool isnt_prime[N];
typedef long long ll;
ll pcnt[N],p[N],tot;
ll a,b,ans,g;
void init(){
	for(int i=2;i<=40000;i++){
		if(!isnt_prime[i]) prime[++cnt]=i;
		for(int j=1;j<=cnt&&prime[j]*i<=40000;j++){
			isnt_prime[i*prime[j]]=true;
			if(i%prime[j]==0) break;
		}
	}
	return;
}
ll gcd(ll x,ll y){
	if(y==0) return x;
	return gcd(y,x%y);
}
void dfs(ll x,ll num){
	if(x>tot){
		if(g%num!=0) ans=min(ans,((a-a%num)/num+1)*(b-a%num+num));
		return;
	}
	dfs(x+1,num);
	for(int i=1;i<=pcnt[x];i++){
		num*=p[x];
		if(num>=a){
			ans=min(ans,b-a+num);
			return;
		}
		dfs(x+1,num);
	}
	return;
}
ll work(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(b%a==0) return b;
	g=gcd(a,b);
	ll cc=b-a;
	memset(pcnt,0,sizeof pcnt);
	tot=0,ans=a/g*b;
	for(int i=1;i<=cnt;i++){
		if(cc%prime[i]==0) p[++tot]=prime[i];
		while(cc%prime[i]==0) cc/=prime[i],pcnt[tot]++;
	}
	if(cc>1) p[++tot]=cc,pcnt[tot]=1;
	dfs(1,1);
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	init();
	int c,t;
	cin>>c>>t;
	while(t--) cout<<work()<<"\n";
	return 0;
}
