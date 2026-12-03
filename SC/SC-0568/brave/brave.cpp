#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int w,u;
	cin>>w>>u;
	for(int uu=1,n,q;uu<=u&&cin>>n>>q;uu++,cout<<"\n"){
		vector<ll> a(n+3),p(n+3);
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>p[i];
		//a[0]=2e9,p[0]=-2e9,a[n+1]=2e9,p[n+1]=2e9;
		for(ll qq=1,b,y,t;qq<=q&&cin>>b>>y>>t;qq++){
			if(y>p[n]) {cout<<b<<" "; continue;}
			bool face=1; // 1正 0负
			for(int r=upper_bound(p.begin()+1,p.begin()+n+1,y)-p.begin(),l=r-1;t>0;){
				int v=(face?r:l);
				if(t<abs(p[v]-y)) break;
				t-=abs(p[v]-y),y=p[v];
				((a[v]>b)?(face^=1):(b+=a[v],(face?r++:l--)));
				if(a[l]>b&&a[r]>b) break;
				if((face&&r==n+1)||(!face&&l==0)) break;
			}
			cout<<b<<" ";
		}
	}
	
	
	return 0;
}