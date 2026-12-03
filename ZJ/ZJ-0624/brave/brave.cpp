#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,f[500005];
struct Node{
	long long a,x,h,n;
}a[500005];
bool cmp(Node x,Node y){
	return x.x<y.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	for(int o=1;o<=t;o++){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].a;
		for(int i=1;i<=n;i++) cin>>a[i].x;
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=q;i++){
			long long b,y,r;
			cin>>b>>y>>r;
			for(int j=1;j<=n;j++) f[j]=a[j].x,a[j].h=j-1,a[j].n=j+1;
			int j=lower_bound(f+1,f+n+1,y)-f,q=1;
			while(j>=1&&j<=n){
				if(r<abs(a[j].x-y)) break;
				r-=abs(a[j].x-y);
				if(b>=a[j].a){
					b+=a[j].a;
					y=a[j].x;
					a[a[j].h].n=a[j].n;
					a[a[j].n].h=a[j].h;
				}else{
					q*=-1;
					y=a[j].x;
					if(q==1&&(a[a[j].n].a>b||a[j].n>n)) break;
					if(q==-1&&(a[a[j].h].a>b||a[j].h>=1)) break;
				}
				if(q==1) j=a[j].n;
				else j=a[j].h;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
