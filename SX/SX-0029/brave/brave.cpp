#include<bits/stdc++.h>
using namespace std;
int a[500005],x[500005],n2[500005],n;
long long sum[500005];
int we(int y){
	int l=1,r=n,mid,ans;
	while(l<=r){
		mid=(l+r)/2;
		if(x[mid]>y) ans=mid,r=mid-1;
		else l=mid+1;
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	for(int t=1;t<=T;t++){
		int q,maxx=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],maxx=max(a[i],maxx);
		for(int i=1;i<=n;i++) cin>>x[i];
		long long kl=0,op=0;
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
			if(op>=a[i]) n2[i]=kl;
			else n2[i]=(a[i]-op)+kl,kl=n2[i],op=a[i];
			op+=a[i];
		}
		for(int i1=1;i1<=q;i1++){
			long long b,y,r1;
			cin>>b>>y>>r1;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			else if(y<=x[1]){
				int l=1,r=n,mid,ans1=0;
				while(l<=r){
					mid=(l+r)/2;
					if((n2[mid]<=b)&&((x[mid]-y)<=r1)) ans1=mid,l=mid+1;
					else r=mid-1;
				}
				cout<<b+sum[ans1]<<" ";
			}
			else if((maxx<=30)&&(b>=maxx)&&(c!=1)){
				int l=1,r=n,mid,ans1=0;
				while(l<=r){
					mid=(l+r)/2;
					if((x[mid]-y)<=r1) ans1=mid,l=mid+1;
					else r=mid-1;
				}
				cout<<b+sum[ans1]-sum[we(y)-1]<<" ";
			}
			else{
				int l=we(y)-1,r=l+1,ui=0,lll=0;
				if((y+r1)<x[r]){
					cout<<b<<" ";
					continue;
				}
				while(r1>0){
					int pp=0;
					if(ui==0){
						pp=0;
						if(r==n+1){
							break;
						}
						for(int i=r;i<=n;i++){
							if(r1-(x[i]-y)<0){
								break;
							}
							r1-=(x[i]-y);
							if(a[i]<=b){
								b+=a[i];
								r=i+1;
								pp=1;
							}
							else{
								ui=1;
								break;
							}
						}
						if((pp==0)&&(lll==1)) break;
					}
					else{
						lll=1;
						pp=0;
						if(l==0){
							break;
						}
						for(int i=l;i>=1;i--){
							if(r1-(y-x[i])<0){
								break;
							}
							r1-=(y-x[i]);
							if(a[i]<=b){
								b+=a[i];
								l=i-1;
								pp=1;
							}
							else{
								ui=0;
								break;
							}
						}
						if(pp==0) break;
					}
				}
				cout<<b<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}