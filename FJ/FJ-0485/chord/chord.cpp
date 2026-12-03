#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
#include<cmath>
#define mn 100005
using namespace std;
long long c,t,a,b,d,ans,tp,z[mn],p[mn],fa,fb;
void wrk(int pp){
	fa=(a-1)/pp+1;
	fb=(b-1)/pp+1;
	ans=min(ans,fa*fb*pp);
}
void dfs(int now,int pp){
	if(now==(tp+1)){
		wrk(pp);
		return;
	}
	dfs(now+1,pp);
	for(int i=1;i<=p[now];i++){
		pp*=z[now];
		dfs(now+1,pp); 
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	for(int rp=1;rp<=t;rp++){
		ans=4000000000000000000ll;
		cin>>a>>b;
		if(a<b) swap(a,b);
		d=a-b;
		if(!d){
			cout<<a<<'\n';
			continue;
		}
		tp=0;
		for(int i=2;i*i<=d;i++){
			if(d%i) continue;
			tp++;
			z[tp]=i;
			p[tp]=0;
			while(!(d%i)){
				p[tp]++;
				d/=i;
			}
		}
		if(d!=1){
			tp++;
			z[tp]=d;
			p[tp]=1;
		}
		dfs(1,1);
		cout<<ans<<'\n';
	}
	return 0;
}
