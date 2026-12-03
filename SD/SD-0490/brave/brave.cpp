#include<bits/stdc++.h>
using namespace std;
const int N=5e5+100;
long long c,T;
long long n,q;
long long a[N],x[N],sum[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		memset(sum,0,sizeof sum);
		memset(a,0,sizeof a);
		memset(x,0,sizeof x);
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		} 
		for(long long i=1;i<=n;i++) cin>>x[i];
		while(q--){
			long long y,s,e;
			long long b,r;
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b;
				if(q) cout<<" ";
				continue;
			}
			
			long long lll=1,rrr=n;
			while(lll<rrr){
				long long mid=(lll+rrr+1)>>1;
				if(x[mid]>y) rrr=mid-1;
				else lll=mid;
				
			}
			
			if(x[1]>y) lll=0;
			s=lll+1,e=lll;
			long long flag=1,Flag=0;
			while(r){
				if(Flag>=2) break;
				if(r<=0) break;
				if(flag){
					Flag=0;
					long long E=e;
					for(long long i=e+1;i<=n;i++){
						if(x[i]-y>r){
							b+=sum[i-1]-sum[e];
							r=0;
							flag=0;
							e=i-1;
							break;
					 }
						if(a[i]>sum[i-1]-sum[e]+b){
							b+=sum[i-1]-sum[e];
							flag=0;
							r-=2*(x[i]-y);
							e=i-1;
							break;
						}
					}
					if(r<=0) break;
					if(flag){
						b+=sum[n]-sum[e];
						break;
					}
					if(e==E) Flag++;
				}
				else{
					long long S=s;
					for(long long i=s-1;i>=1;i--){
						if(y-x[i]>r){
							b+=sum[s-1]-sum[i];
							flag=1;
							r=0;
							s=i+1;
							break;
						}
						if(a[i]>sum[s-1]-sum[i]+b ){
							b+=sum[s-1]-sum[i];
							flag=1;
							r-=2*(y-x[i]);
							s=i+1;
							break;
						}
					}
					if(r<=0) break;
					if(!flag){
						b+=sum[s-1]-sum[0];
						break;
					}
					if(S==s) Flag++;
				}
			} 
			cout<<b;
			if(q) cout<<" ";
		}
		cout<<endl;
	}
}
