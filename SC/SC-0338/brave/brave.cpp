#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
long long a[500005],x[500005],now,sum[500005];
bool to;
int undertime(int tim,int st){
	int l=1,r=n,ct=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]-st<=tim){
			ct=max(ct,mid);
			l=mid+1;
		}else r=mid-1;
	}
	return ct;
}
int kkk[500005];
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int hg=1;hg<=t;hg++){
		cin>>n>>q;
		sum[0]=0;
		int kc=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]>sum[i-1]){
				kkk[++kc]=i;
			}
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int ww=1;ww<=q;ww++){
			long long times,b,y;
			cin>>b>>y>>times;
			if(c>=15&&c<=17){
				int tx=undertime(times,y);long long as=b;
				bool sg=0;
				for(int i=1;i<=kc;i++){
					if(kkk[i]>tx){
						break;
					}else{
						int ip=kkk[i];
						if(b>=a[ip]-sum[ip-1]){
							as=sum[ip];
						}else{
							sg=1;
							break;
						}
					}
				}
				if(!sg){
					as=sum[tx];
				}
				cout<<as;
				if(ww<q)cout<<' ';
				continue;
			}else{
				long long r=upper_bound(x+1,x+1+n,y)-x;
				long long l=r-1;
				if(x[r]<y){
					cout<<b;
					if(ww<q)cout<<' ';
					continue;
				}
				now=0;to=1;
				while(now<=times){
					if((r<=n&&b<a[r])&&(l>=1&&b<a[l]))break;
					if(to==1){
						if(r>n)break;
						if(x[r]-y+now>times){
							break;
						}else{
							now+=(x[r]-y);
							y=x[r];
							if(b>=a[r]){
								b+=a[r];
								r++;
							}else{
								to=0;
							}
						}
					}else{
						if(l<1)break;
						if(y-x[l]+now>times){
							break;
						}else{
							now+=(y-x[l]);
							y=x[l];
							if(b>=a[l]){
								b+=a[l];
								l--;
							}else{
								to=1;
							}
						}
					}
					
				}
				cout<<b;
				if(ww<q)cout<<' ';
			}
			
		}
		if(hg<t)cout<<'\n';
	}
	return 0;
}