#include <bits/stdc++.h>
#define N 500005
#define ll long long
#define ls (x<<1)
#define rs ((x<<1)|1)
using namespace std;
ll a[N];
int p[N];
ll sp[N];
void sol(){
	int n,q;
	cin>>n>>q;
	for(int x=1;x<=n;x++)
		cin>>a[x];
	for(int x=1;x<=n;x++)
		cin>>p[x];
	ll b,j,tim;
	for(int _=0;_<q;_++){
		cin>>b>>j>>tim;
		int r=upper_bound(p+1,p+n+1,j)-p,l=r-1,x,ir=r;
		while(tim>0){
			for(x=r;tim>0&&x<=n;tim-=p[x]-j,j=p[x],b+=a[x++])
				if(!(p[x]-j>tim&&a[x]<=b))
					break;
			if(x>n)break;
			r=x;
			tim-=p[r]-p[l];
			j=p[l];
			for(x=l;tim>0&&x;tim-=j-p[x],j=p[x],b+=a[x--])
				if(!(j-p[x]>tim&&a[x]<=b))
					break;
			if(x<1)break;
			l=x;
			tim-=p[r]-p[l];
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave1.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;
	cin>>c>>t;
	while(t--)
		sol();
} 
