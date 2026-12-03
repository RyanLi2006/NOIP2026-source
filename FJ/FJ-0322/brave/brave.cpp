#include <bits/stdc++.h>
using namespace std;
const long long N=5e5+10;
long long c,t;
long long n,q;
long long a[N],x[N];
long long b[N],y[N],r[N];
long long Find(long long pos){
	long long l=0,r=n+1;
	while(l<r){
		long long mid=(l+r)>>1;
		if(x[mid]>pos){
			r=mid;
		}else{
			l=mid+1;
		}
	}
	return r;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
		}
		for(long long i=1;i<=n;i++){
			cin>>x[i];
		}
		for(long long i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
		}
		for(long long i=1;i<=q;i++){
			long long now=Find(y[i]),pos=y[i],ll=now-1,rl=now,lf=0,rf=0;
			while(r[i]>=0){
				while(rl<=n){
					r[i]-=x[now]-pos;
					if(r[i]<0){
						break;
					}
					pos=x[now];
					if(b[i]>=a[now]){
						rl++;
						rf=1;
						b[i]+=a[now];
						now++;
					}else{
						break;
					}
				}
				if(rl>n){
					break;
				}
				if(r[i]<0){
					break;
				}
				now=ll;
				while(ll>=0){
					r[i]-=pos-x[now];
					if(r[i]<0){
						break;
					}
					pos=x[now];
					if(b[i]>=a[now]){
						ll--;
						lf=1;
						b[i]+=a[now];
						now--;
					}else{
						break;
					}
				}
				if(ll<=0){
					break;
				}
				if(!lf and !rf){
					break;
				}
				now=rl;
			}
			cout<<b[i]<<' ';
		}
		cout<<endl;
	}
	return 0;
}
