#include <bits/stdc++.h>
using namespace std;
const int N=500005;
int n,q,a[N],x[N],b[N],y[N],xp[N];
long long r[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T; cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) xp[i]=x[n-i+1];
		for(int i=1;i<=q;i++) cin>>b[i]>>y[i]>>r[i];
		for(int j=1;j<=q;j++){
			int cnt=0,s=1,t=0;
			int p1=lower_bound(x+1,x+n+1,y[j])-x-1;
			int p0=lower_bound(xp+1,xp+n+1,y[j],greater<int>())-x-1;
			cerr<<p1<<' '<<p0;
			do{
				if(!p0&&s==0||!p1&&s==1) break;
				if(s){
					t+=x[p1]-y[j];
					if(t>r[j]) break;
					y[j]=x[p1];
					if(a[p1]>b[j]) ++cnt,s=0;
					else cnt=0,b[j]+=a[p1++];
				}else{
					t+=y[j]-x[p0]; y[j]=x[p0];
					if(a[p0]>b[j]) ++cnt,s=1;
					else cnt=0,b[j]+=a[p0--];
				}
				cerr<<b[j]<<'-'<<cnt<<'='<<p0<<')'<<p1<<'?';
			}while(cnt<2);
			cout<<b[j]<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
