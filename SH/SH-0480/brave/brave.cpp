#include<bits/stdc++.h>
using namespace std;
#define int long long
void open(string s){
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
}
#define N 555555
int c,t,n,q,y,b,r,x[N],a[N];
void work(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		cin>>b>>y>>r;
		int nl=lower_bound(x+1,x+1+n,y)-x-1;int nr=nl+1,d=1,flagl=0,flagr=0;
		while(r>=0&&(nl>0||d)&&(nr<n+1||!d)){
			if(d){
				if(x[nr]-y>r)break;
				r-=x[nr]-y,y=x[nr];
				if(a[nr]<=b)b+=a[nr],++nr,flagr=0;
				else if(flagr==1){flagr=2;break;}
				else d=0,flagr=1;
			}else{
				if(y-x[nl]>r)break;
				r-=y-x[nl],y=x[nl];
				if(a[nl]<=b)b+=a[nl],--nl,flagl=0;
				else if(flagl==1){flagl=2;break;}
				else d=1,flagl=1;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main(){
	open("brave");
	// int st=clock();
	cin>>c>>t;
	while(t--)work();
	// cerr<<clock()-st<<endl;
}