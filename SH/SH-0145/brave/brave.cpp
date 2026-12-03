#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+6;
int n,q;
int x[N],a[N];
int nxt[N],fr[N];
short vis[N];
void init(){
	for(int i=1;i<=n;i++){
		nxt[i]=i+1;
		fr[i]=i-1;
		vis[i]=0;
	}
}
void solve(int b,int y,int r){
	int st=0;
	if(y>x[n]){
		printf("%lld ",b);
		return ;
	}
	for(int i=1;i<=n;i++){
		if(x[i-1]<y&&x[i]>y){
			st=i;
			break; 
		}
	}
	r-=abs(x[st]-y);
	if(r<0){
		cout<<b<<' ';
		return ;
	}
	//cout<<r<<' '<<st<<'\n';
	bool f=1;
	for(int i=1;i<=n*3/2;i++){
		//cout<<st<<'\n';
		/*if(vis[st]<=2)vis[st]++;
		else break;*/
		if(a[st]<=b){
			b+=a[st];
			nxt[fr[st]]=nxt[st];
			fr[nxt[st]]=fr[st];
		}
		else{
			f=!f;
		}
		int t;
		if(f)t=nxt[st];	
		else t=fr[st];
		//cout<<t<<":"<<st<<'\n';
		r-=abs(x[st]-x[t]);
		st=t;
		if(r<0){
			printf("%lld ",b);
			return ;
		}
	}
	printf("%lld ",b);
}
void clean(){
	for(int i=1;i<=n;i++)x[i]=a[i]=0;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	x[0]=-2e15;
	//T=5;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1,b,y,r;i<=q;i++){
			cin>>b>>y>>r;
			init();
			solve(b,y,r);
			//cout<<'\n';
		}
		clean();
		cout<<'\n';
	}
} 
