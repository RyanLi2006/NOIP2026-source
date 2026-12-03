#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6;
int c,t,n,q,s[N],rs[N],a[N],x[N],b,y,r;
void solve(){
	cin>>n>>q;
	memset(a,0,sizeof s);
	memset(x,0,sizeof s);
	for(int i=1;i<=n;i++)  
		cin>>a[i];
	for(int i=1;i<=n;i++)  
		cin>>x[i];
	x[0]=-1e9,x[n+1]=1e9;
	while(q--) 
	{
		cin>>b>>y>>r;
		int rr=lower_bound(x+1,x+1+n,y)-x,ll=lower_bound(x+1,x+1+n,y)-x-1;

		bool f=1;
		while(r){ 
			if(ll==0&&a[rr]>b){cout<<b<<' '; break;}
			if(rr==n+1&&a[ll]>b){cout<<b<<' '; break;}
			if(rr==n+1&&f){cout<<b<<' '; break;}
			if(ll==0&&!f){cout<<b<<' '; break;}
			if(ll==0&&rr==n+1) {cout<<b<<' '; break;}
			if(a[rr]>b&&a[ll]>b) {cout<<b<<' '; break;}
			if(f){
				if(x[rr]-y>r) {cout<<b<<' '; break;}
				else if(a[rr]>b) r-=x[rr]-y,y=x[rr],f=0;
				else b+=a[rr],r-=x[rr]-y,y=x[rr],rr++;
				//~ cout<<"fhsjkdfgkj"<<rr-1<<'\n';
			}else{
				if(y-x[ll]>r) {cout<<b<<' '; break;}
				else if(a[ll]>b) r-=y-x[ll],y=x[ll],f=1;
				else b+=a[ll],r-=y-x[ll],y=x[ll],ll--;
			}
			if(r==0) {cout<<b<<' ';}
		}
		
		
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>t;
	//~ cout<<"154436\n";
	while(t--) solve();
	
}

