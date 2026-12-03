#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int c,t,a,b,an,p[N],pn,cn;
bool fl[N];
struct A{int x,y;}g[N];
void pr(){
	for(int i=2;i<N;i++){
		if(!fl[i])p[++pn]=i;
		for(int j=1;j<=pn&&i*p[j]<N;j++){
			fl[i*p[j]]=1;
			if(i%p[j]==0)break;
		}
	}
}
void dfs(int x,int no){
	if(x==cn+1){
		int x=(no-a%no)%no;
		an=min(an,(a+x)/no*(b+x));
		return;
	}
	int tp=1;
	for(int i=0;i<=g[x].y;i++)
		dfs(x+1,no*tp),tp*=g[x].x;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>c>>t,pr();
	while(t--){
		cin>>a>>b,an=1e18,cn=0;
		if(a<b)swap(a,b);
		if(a==b){cout<<a<<'\n';continue;}
		int k=a-b;
		for(int i=1;i<=pn;i++){
			if(k%p[i])continue;int no=0;
			while(k%p[i]==0)k/=p[i],no++;
			g[++cn]={p[i],no};
		}
		if(k>1)g[++cn]={k,1};
		dfs(1,1),cout<<an<<'\n';
	}
	return 0;
}