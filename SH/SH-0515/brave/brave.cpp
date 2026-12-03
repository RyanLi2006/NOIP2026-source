#include<bits/stdc++.h>
#define ll long long
using namespace std;

int c,T;
int n,q;
const int N=5e5+10,M=6e5+10;
ll a[N],x[N];
ll y;
ll b,r;
int L,R;
ll Ans[M];
void solve(int now,int op,ll t){
	if(now==n+1||now==0||t>r) return ;
	if(b<a[now]){
		if(op==1){
			if(a[L]>b) return ;
			R=now;
			solve(L,0,t+x[now]-x[L]);
		}
		else{
			if(a[R]>b) return ;
			L=now;
			solve(R,1,t+x[R]-x[now]);
		}
	}
	else{
		b+=a[now];
		if(op==1) solve(now+1,1,t+x[now+1]-x[now]);
		else solve(now-1,0,t+x[now]-x[now-1]);
	}
	return ;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int nd=lower_bound(x+1,x+n+1,y)-x;
			if(nd>n){
				Ans[i]=b;
				continue;
			}
			L=nd-1,R=nd;
			solve(nd,1,x[nd]-y);
			Ans[i]=b;
		}
		for(int i=1;i<=n;i++) a[i]=x[i]=0;
		for(int i=1;i<=q;i++) cout<<Ans[i]<<' ';
		cout<<'\n';
	}
	return 0;
}
/*

2 2
1 1 
2 4
1 3 4
1 5 4

*/
