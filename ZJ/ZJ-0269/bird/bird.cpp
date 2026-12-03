#include<bits/stdc++.h>
using namespace std;
const int N=5001,mod=1e9+6;
long long power(long long a,long long b){
	long long ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return ans;
}
int x[N],y[N];
int a[N];
int n,p;
long long ans=0;
priority_queue<int>q;
bool dfs(int t,int sum,int minp){
	if(t>n){
		ans+(ans+power(p,sum))%mod;
		return true;
	}
	for(int i=minp;i<=n;i++){
		if(i>t){
			
		}
		
		
		dfs(t+1,sum+i,minp);
	}
	return false;
}
void solve(){
	scanf("%d %d",&n,&p);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	dfs(1,0,1);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	while(t--)solve();
	return 0;
}