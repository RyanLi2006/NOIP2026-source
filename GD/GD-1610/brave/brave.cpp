#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,f[20][N],a[N],x[N],LG,s[N],c,g[20][N];    
void sol(){
	cin>>n>>q;LG=__lg(n);
	for(int i=1;i<=n;i++){
		cin>>a[i],s[i]=s[i-1]+a[i],
		f[0][i]=a[i]-s[i-1];
		g[0][i]=a[i]+s[i];
	}
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=19;i++){
		for(int j=1;j+(1<<i)-1<=n;j++)
			f[i][j]=max(f[i-1][j],f[i-1][j+(1<<(i-1))]);
		for(int j=n;j-(1<<i)+1>=1;j--)
			g[i][j]=max(g[i-1][j],g[i-1][j-(1<<(i-1))]);
	}
	while(q--){
		int op=1,b,y,r,T,L,R,lL=-1,lR=-1;
		cin>>b>>y>>r;
		if(x[n]<y){cout<<b<<' ';continue;}
		L=R=upper_bound(x+1,x+1+n,y)-x;
		if(x[L]-y>r){cout<<b<<' ';continue;}
		T=x[L]-y;
		if(b<a[L]){
			if(b<a[L-1]||L==1||T+x[L]-x[L-1]>r){cout<<b<<' ';continue;}
			L=R=L-1;T+=x[L+1]-x[L];op=2;
		}
		while(T<=r){
			if(op==1){
				for(int i=19;i>=0;i--){
					int t=R+(1<<i);
					if(t<=n&&f[i][R+1]<=b-s[L-1]&&T+x[t]-x[L]<=r)
						R=t; 
				}
				if(R==n||R==lR)break; 
				op=2;T+=x[R]-x[L]+2*(x[R+1]-x[R]);lR=R; 
			}
			else{
				for(int i=19;i>=0;i--){
					int t=L-(1<<i);
					if(t>=1&&g[i][L-1]<=b+s[R]&&T+x[R]-x[t]<=r)
						L=t; 
				}
				if(L==1||L==lL)break;
				op=1;T+=x[R]-x[L]+2*(x[L]-x[L-1]);lL=L; 
			}
			if(T+x[R]-x[L]>r)break;
		}
		cout<<b+s[R]-s[L-1]<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;cin>>T>>T;while(T--)sol();
	return 0; 
} 
