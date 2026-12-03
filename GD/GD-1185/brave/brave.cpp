#include<iostream>
using namespace std;
int c,t,n,q;
long long a[500003],x[500003],b,y,r;
long long aa[500003],s[500003];
int ll,rr,mid,flag;
bool vis;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
		for(int i=n;i>=1;i--)aa[i]=a[i]-s[i-1];
		for(int i=1;i<=n;i++)aa[i]=max(aa[i-1],aa[i]);
		while(q--){
			cin>>b>>y>>r;
			if(y<x[1]){
				if(b<a[1]||x[1]-y>r){   
					cout<<b<<' ';continue;
				}
				ll=1;rr=n;
				while(ll<rr){
					mid=ll+rr+1>>1;
					if(b<aa[mid]||x[mid]-y>r)rr=mid-1;
					else ll=mid;  
				}
				cout<<b+s[ll]<<' ';
				continue;
			}
			ll=1;rr=n;
			while(ll<rr){
				mid=ll+rr>>1;
				if(x[mid]<y)ll=mid+1;
				else rr=mid;
			}
			if(x[rr]<y)rr++;
			ll=rr-1;vis=true;
			flag=2;
			while(r&&ll+n-rr+1>=0&&flag){
				flag--;
				if(vis){
					if(rr>n)break;
					if(x[rr]-y>r)break;
					r-=x[rr]-y;y=x[rr];
					if(b>=a[rr]){
						b+=a[rr];rr++;
						flag=2;
					}else vis=false;
				}else if(ll){
					if(y-x[ll]>r)break;
					r-=y-x[ll];y=x[ll];
					if(b>=a[ll]){
						b+=a[ll];ll--;
						flag=2;
					}else vis=true;
				}else break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
