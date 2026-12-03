#include<bits/stdc++.h>
using namespace std;
bool f,vis[100005];
int n,c,T,sip,prime[10005],d=1,p[10005];
long long a,b,ans,u;
void get_prime(){
	for(int i=2;i<=100000;i++){
		if(vis[i]==0){
			prime[++sip]=i;
			for(int j=i+i;j<=100000;j+=i){
				vis[j]=1;
			}
		}
	}
}void dfs(int x,int num){
	if(x>sip){
		long long l=1;
		l=l*((a+num-1)/num*num);
		l=l*((b+num-1)/num*num);
		l=l/num;
		ans=min(ans,l);
		num=num*u;
		l=1;
		l=l*((a+num-1)/num*num);
		l=l*((b+num-1)/num*num);
		l=l/num;
		ans=min(ans,l);
//		cout<<l<<' ';
		return;
	}
	long long m=num;
	for(int i=0;i<=p[x];i++){
		dfs(x+1,m);
		m=m*prime[x];
	}
}
void work(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	ans=a*b;
	u=abs(b-a);
	for(int i=1;i<=sip;i++){
		p[i]=0;
		while(u%prime[i]==0){
			p[i]++;
			u/=prime[i];
		}
	}
	dfs(1,1);
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>T;
	get_prime();
	while(T--){
		work();
	}
	return 0;
}