#include<bits/stdc++.h>
#define int long long
#define rep(n,l,r) for(int n=l;n<=r;n++)
#define rep1(n,r) for(int n=1;n<=r;n++)
#define rep0(n,r) for(int n=0;n<=r;n++)
#define N 500004

using namespace std;
//ºÎÊý¾Ý·¶Î§.

int n,q,b,y,r,ans;
int a[N],x[N];

void query(){
	int ry=lower_bound(x+1,x+n+1,y)-x;
	int yy=ry;
	int rl=ry-1;
	if(x[yy]-y>r){cout<<b<<' ';return;}
	int bb=b;
	int cur=y;
	while(yy<=n&&bb>=a[yy]&&r-(x[yy]-cur)>=0)
		r-=x[yy]-cur,bb+=a[yy],cur=x[yy],yy++;
	if(yy==n+1||rl==0||r-(x[yy]-x[yy-1])<0)
		{cout<<bb<<' ';return;}	//->
	r-=x[yy]-x[rl];
	if(r<0){cout<<bb<<' ';return;}
	yy=rl;
	cur=rl;
	while(yy&&bb>=a[yy]&&r-(x[yy]-cur)>=0)
		r-=cur-x[yy],bb+=a[yy],cur=x[yy],yy--;
	cout<<bb<<' ';
}

void f(){
	cin>>n>>q;
	rep1(i,n)cin>>a[i];
	rep1(i,n)cin>>x[i];
	rep1(i,q){
		cin>>b>>y>>r;
		query();
	}
	cout<<'\n';
}

signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--)f();
	
	return 0;
}
