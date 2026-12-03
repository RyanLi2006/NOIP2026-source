#include<bits/stdc++.h>
using namespace std;
#define int long long
const int M=1e9+7;
const int N=5010;
int c,t,n,p,a[N],ans;
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%M;
		a=a*a%M;
		b>>=1;
	}
	return res;
}
struct node{
	int x,use,sum;
};
void dfs(node u){
	if(u.x==n){
		for(int i=0;i<=u.use;i++)ans=ans+ksm(p,u.sum+n*i);
		return;
	}
	for(int i=0;i<=u.use;i++){
		node v=u;
		v.sum+=i*u.x;
		v.use-=i;
		v.x=u.x+1;
		dfs(v);
	}
}
void solve0(){
	while(t--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		node st;
		st.x=1,st.sum=0,st.use=n;
		dfs(st);
		cout<<ans<<"\n";
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	solve0();
}
