//100
#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,T;
ll a,b;
ll gcd(ll a,ll b){
	if(b==0) return a;
	if(a==0) return b;
	return gcd(b,a%b);
}
ll lcs(ll a,ll b){
	return a/gcd(a,b)*b;
}
bool vis[100005];
int p[10005],t;
void init(){
	int N=40000;
	for(int i=2;i<=N;i++){
		if(!vis[i]){
			p[++t]=i;
		}
		for(int j=1;j<=t&&p[j]<=N/i;j++){
			vis[i*p[j]]=1;
			if(i%p[j]==0) break;
		}
	}
}
int cnt[100005],cmx;//x=sum(p[i]^cnt[i])
ll ans;
void check(ll y){
	ll b2=((b-1)/y+1)*y;
	ll a2=a+b2-b;
	//cout<<y<<' '<<a2<<' '<<b2<<'\n';
	ll L=b2/y*a2;
	if(L<ans) ans=L;
}
void dfs(int nw,ll y,ll x){
	//第nw个质数，最大公约数为y，大质数x 
	if(nw>cmx){
		//cout<<y<<' '<<y*x<<'\n';
		check(y);
		if(x!=1) check(x*y);
		return;
	}
	dfs(nw+1,y,x);
	for(int i=1;i<=cnt[nw];i++){
		y*=p[nw];
		dfs(nw+1,y,x);
	}
}
void divide(ll x){
	cmx=0;
	for(int i=1;i<=t&&p[i]<=x;i++){
		cnt[i]=0;
		while(x%p[i]==0){
			x/=p[i];
			cnt[i]++;
		}
		if(cnt[i]) cmx=i;
		//cout<<p[i]<<' '<<cnt[i]<<'\n';
	}
	//分解质因数 
	dfs(1,1,x);
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	init();
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a-b==1){
			cout<<a*b<<'\n';
			continue;
		}//10~12
		ans=lcs(a,b);
		divide(a-b);
		cout<<ans<<'\n';
	}
	return 0;
}
