#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
long long c,t,n,q,a[N],x[N],b,y,r,d,sum[N],T,v;
bool flag,flag2;
void fr(long long r){
	long long e=b;
	t-=x[r]-y;
	y=x[r];
	if(t<0) return;
	for(long long i=r;i<=n;i++){
		if(x[i]-y>t){
			b+=sum[i-1]-sum[r-1];
			t=-1;
			return;
		}
		if(b+sum[i-1]-sum[r-1]<a[i]){
			b+=sum[i-1]-sum[r-1];
			e=b+1;
			v=i;
			t-=x[i]-y;
			y=x[i];
			break;
		}
	}
	if(e==b){
		b+=sum[n]-sum[r-1];
		t=-1;
		return;
	}
	flag=1;
	return;
}
void fl(long long l){
	long long e=b;
	t-=y-x[l];
	y=x[l];
	if(t<0) return;
	for(long long i=l;i>=1;i--){
		if(y-x[i]>t){
			b+=sum[l]-sum[i];
			t=-1;
			return;
		}
		if(b+sum[l]-sum[i]<a[i]){
			b+=sum[l]-sum[i];
			e=b+1;
			v=i;
			t-=y-x[i];
			y=x[i];
			break;
		}
	}
	if(e==b){
		b+=sum[l]-sum[0];
		t=-1;
		return;
	}
	flag=0;
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			sum[i]=0;
		}
		for(long long i=1;i<=n;i++){
			cin>>a[i]; 
			sum[i]=sum[i-1]+a[i];
		}
		for(long long i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			flag2=0;
			flag=0;
			cin>>b>>y>>t;
			if(y<x[1]){
				for(long long i=1;i<=n;i++){
					if(b+sum[i-1]<a[i]||x[i]-y>t){
						flag2=1;
						cout<<b+sum[i-1]<<" ";
						break;
					}
				}
				if(flag2==0){
					cout<<b+sum[n]<<" ";
				}
				continue;
			}
			else if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			else{
				long long l=1,r=n;
				while(l<=r){
					long long mid=l+r>>1;
					if(x[mid]>y){
						d=mid;
						r=mid-1;
					}
					else l=mid+1;
				}
				l=d-1;r=d;
				while(t>=0){
					if(a[l]>b&&a[r]>b) break;
					if(flag==0){
						fr(r);
						r=v;
					}
					else{
						fl(l);
						l=v;
					}
				}
				cout<<b<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
} 
