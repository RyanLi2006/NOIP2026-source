#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500001],x[500001],d[200001],sum[200001],b,y,r;
int ef(int st,int ed){
	if(st<x[1])return 0;
	if(st>x[ed])return ed;
	int l=1,r=ed;
	while(l<r){
		int mid=(l+r)/2;
		if(x[mid]>st)r=mid;
		else l=mid+1;
	}
	return l-1;
}
int efd(int st,int a,int ed){
	if(st<d[a])return a-1;
	if(st>d[ed])return ed;
	int l=a,r=ed;
	while(l<r){
		int mid=(l+r)/2;
		if(d[mid]>st)r=mid;
		else l=mid+1;
	}
	return l-1;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		if(c>=15&&c<=17){
			d[1]=a[1];
			sum[1]=a[1];
			for(int i=2;i<=n;i++)sum[i]=sum[i-1]+a[i];
			for(int i=2;i<=n;i++)d[i]=max(a[i]-sum[i-1],d[i-1]);
			while(q--){
				cin>>b>>y>>r;
				int maxx=ef(y+r,n);
				cout<<b+sum[efd(b,1,maxx)]<<' ';
			}
		}else{
			while(q--){
				cin>>b>>y>>r;
				int lt=ef(y,n),pos=1,cur=y,f1=0,f2=0;
				int rt=lt+1;
				while(1){
					if(f1==1&&f2==1)break;
					if(pos==1){
						if(rt>n||r<x[rt]-cur)break;
						r-=x[rt]-cur;
						cur=x[rt];
						if(a[rt]>b){
							f1=1;
							pos=-1;
						}else{
							b+=a[rt];
							rt++;
							f2=0;
						}
					}else{
						if(lt<1||r<cur-x[lt])break;
						r-=cur-x[lt];
						cur=x[lt];
						if(a[lt]>b){
							f2=1;
							pos=1;
						}else{
							b+=a[lt];
							lt--;
							f1=0;
						}
					}
				}
				cout<<b<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
} 
