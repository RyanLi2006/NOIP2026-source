#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,T,n,q;
int a[N],x[N],l[N],r[N];
int dfs(int b,int y,int t){
	bool bo=true,ao=false;
	for(int i=1;i<=n;i++)l[i]=i-1,r[i]=i+1;
	r[n]=0;
	int now=lower_bound(x+1,x+n+1,y)-x;
	t-=x[now]-y;
	while(t>=0&&now){
		if(b>=a[now]){
			ao=false,b+=a[now];
			int L=l[now],R=r[now];
			r[L]=R,l[R]=L;
		}
		else{
			if(ao)break;
			bo^=1,ao=true;	
		}
		int nex=bo?r[now]:l[now];
		t-=abs(x[nex]-x[now]);
		now=nex;
	}
	return b;
}
void ans(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){int b,y,rr;
		cin>>b>>y>>rr;
		cout<<dfs(b,y,rr)<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--)ans();
	return 0;
}
