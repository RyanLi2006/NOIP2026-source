#include<bits/stdc++.h>
using namespace std;

#define N 500005

struct pos{
	long long p,x;
}a[N];

long long c,T; 
long long n,q,l[N],r[N],w,t,now,x,p,u,v,temp,L,R,f;

long long bf(){
	L=0,R=n+1;
	long long mid=(L+R)/2;
	while(L+1<R){
		mid=(L+R)/2;
		if(a[mid].p>p) R=mid;
		else L=mid;
	}
	return R;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>a[i].x;
			r[i]=i+1;
			l[i]=i-1;
		}
		for(long long i=1;i<=n;i++) {
			cin>>a[i].p;
		}
		a[n+1].p=INT_MAX;
		while(q--){
			for(long long i=1;i<=n;i++){
				r[i]=i+1;
				l[i]=i-1;
			}
		    f=0;
			cin>>w>>p>>t;
			temp=0;
			x=bf();
			now=a[x].p-p;
			//cout<<x<<' ';
			while(now<=t&&x!=0&&x!=n+1){
				p=a[x].p;
				u=l[x],v=r[x];
				if(w>=a[x].x) {
					r[u]=v;
				    l[v]=u;
				    w+=a[x].x;
				    x=(f?u:v);
				    temp=0;
				}
				else f^=1,x=(f?u:v),temp++;
				if(temp==2){
					break;
				}
				now+=a[x].p-p;
			}
			cout<<w<<' ';
		}
		cout<<'\n';
	}
	
	return 0; 
 } 
