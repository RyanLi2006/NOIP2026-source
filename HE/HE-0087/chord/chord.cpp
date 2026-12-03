#include <bits/stdc++.h>
#define ll long long
#define inf 1000000000000000000
using namespace std;
int C,T;
int a,b;
ll ans;
struct N{int x,c;};
vector<N>v;
void dfs(int t,ll x){
	if(t==v.size()){
		ans=min(ans,(1ll*(a+x-1)/x)*(1ll*(b+x-1)/x)*x);
		return;
	}ll res=1;dfs(t+1,x);
	for(int i=1;i<=v[t].c;i++){
		res*=(ll)v[t].x;
		dfs(t+1,x*res);
	}
}void solve(){
	scanf("%d%d",&a,&b);v.clear();ans=inf;
	if(a==b){printf("%d\n",a);return;}
	if(a>b)swap(a,b);int u=b-a;
	for(int i=2;i<=sqrt(u)+1;i++){
		int cnt=0;
		while(u%i==0)cnt++,u/=i;
		if(cnt)v.push_back((N){i,cnt});
	}if(u>1)v.push_back((N){u,1});
	dfs(0,1);
	printf("%lld\n",ans);
}int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--)solve();
	return 0;
}/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000

*/
