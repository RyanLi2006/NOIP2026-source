#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll c,t,n,m,q,a[500010],pre[500010],x[500010],ansc[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	cin>>c>>t;while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i],ansc[i]=max(a[i]-pre[i-1],ansc[i-1]);
		for(int i=1;i<=n;i++)cin>>x[i];
		m=*max_element(a+1,a+n+1);
		while(q--){
			ll b,y,r,cl,cr,f=1,t=0,cntl=0;cin>>b>>y>>r,cl=lower_bound(x+1,x+n+1,y)-x,cr=cl-1;
			if(y<x[1]){
				cout<<b+pre[min(upper_bound(ansc+1,ansc+n+1,b)-ansc-1,upper_bound(x+1,x+n+1,y+r)-x-1)]<<' ';continue;
			}
			while(1){
				if(b>=m){
					if(f){
						b+=pre[upper_bound(x+1,x+n+1,y+(r-t))-x-1]-pre[cr];
					}else{
						b+=pre[cl-1]-pre[lower_bound(x+1,x+n+1,y-(r-t))-x-1];
					}
					break;
				}
				if(f){
					if(cr+1>n)break;
					t+=x[cr+1]-y;if(t>r)break;
					y=x[cr+1];
					if(b>=a[cr+1])b+=a[++cr],cntl=0;
					else f=0,cntl++;
				}else{
					if(cl-1<1)break;
					t+=y-x[cl-1];if(t>r)break;
					y=x[cl-1];
					if(b>=a[cl-1])b+=a[--cl],cntl=0;
					else f=1,cntl++;
				}
				if(cntl>1)break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
