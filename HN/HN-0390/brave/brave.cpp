#include<bits/stdc++.h>
using namespace std;
long long ct,t,n,q,a[600005],x[600005],b,y,r,ts=0;
long long lt,rt,fx,zhi=0,bs;
long long lu,ru,md,mid;
long long hq[600005],sq[600005],sh[600005],rq[600005][21],rh[600005][21];
long long pw2[105],ppw[600005];
inline long long sqq(long long l,long long r){
	return max(rq[l][ppw[r-l+1]],rq[r-pw2[ppw[r-l+1]]+1][ppw[r-l+1]]);
}
inline long long shh(long long l,long long r){
	return max(rh[l][ppw[r-l+1]],rh[r-pw2[ppw[r-l+1]]+1][ppw[r-l+1]]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=0;i<=23;i++){
		pw2[i]=(1ll<<i);
		for(int j=pw2[i];j<=min(600000ll,pw2[i]*2-1);j++){
			ppw[j]=i;
		}
	}
	cin>>ct>>t;
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		/*
		ts++;
		if(ts==99237){
			cout<<n<<" "<<q<<'\n';
			for(int i=1;i<=n;i++){
				cout<<a[i]<<" ";
			}
			cout<<'\n';
			for(int i=1;i<=n;i++){
				cout<<x[i]<<" ";
			}
			cout<<'\n';		
		}
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);
			if(ts==99237){
				cout<<b<<" "<<y<<" "<<r<<'\n';
			}
		}
		continue;
		*/
		hq[0]=0;
		for(int i=1;i<=n;i++){
			hq[i]=hq[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			rq[i][0]=sq[i]=a[i]-hq[i-1];
			rh[i][0]=sh[i]=a[i]-(hq[n]-hq[i]);
		}
		for(int i=1;i<=20;i++){
			for(int j=1;j<=n;j++){
				rq[j][i]=max(rq[j][i-1],rq[min(j+pw2[i-1],n)][i-1]);
				rh[j][i]=max(rh[j][i-1],rh[min(j+pw2[i-1],n)][i-1]);
			}
		}
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);
			lu=1,ru=n,md=n+1;
			while(lu<=ru){
				mid=(lu+ru)/2;
				if(y<x[mid]){
					md=min(mid,md);
					ru=mid-1;
				}
				else{
					lu=mid+1;
				}
			}
			if(md==n+1){
				cout<<b<<" ";
				continue;
			}
			bs=b;
			lt=md;
			rt=md-1;
			fx=1;
			zhi=0;
			while(1){
				if(fx==1){
					lu=rt+1,ru=n,md=n+1;
					while(lu<=ru){
						mid=(lu+ru)/2;
						if(bs<sqq(rt+1,mid)+hq[lt-1]){
							md=min(mid,md);
							ru=mid-1;
						}
						else{
							lu=mid+1;
						}
					}		
					//cout<<md<<" "<<rt<<'\n';
					if(md==n+1){
						if(x[n]-y<=r){
							b=b+hq[n]-hq[rt];
							break;
						}
						else{
							lu=rt+1,ru=n,md=rt;
							while(lu<=ru){
								mid=(lu+ru)/2;
								if(r>=x[mid]-y){
									md=max(mid,md);
									lu=mid+1;
								}
								else{
									ru=mid-1;
								}
							}	
							b=b+hq[md]-hq[rt];
							break;								
						}
					}		
					else{
						if(md==rt+1){
							zhi++;
						}
						else{
							zhi=0;
						}
						if(x[md]-y<=r){
							b=b+hq[md-1]-hq[rt];
							fx=0;
							r-=(x[md]-y);
							y=x[md];
							rt=md-1;
						}
						else{
							lu=rt+1;
							ru=md-1;
							md=rt;
							while(lu<=ru){
								mid=(lu+ru)/2;
								if(r>=x[mid]-y){
									md=max(mid,md);
									lu=mid+1;
								}
								else{
									ru=mid-1;
								}
							}	
							b=b+hq[md]-hq[rt];
							break;								
						}					
					}		
				}
				else{
					lu=1,ru=lt-1,md=0;
					while(lu<=ru){
						mid=(lu+ru)/2;
						if(bs<shh(mid,lt-1)+(hq[n]-hq[rt])){
							md=max(mid,md);
							lu=mid+1;
						}
						else{
							ru=mid-1;
						}
					}		
					//cout<<md<<" "<<lt<<" "<<b<<" "<<shh(1,3)<<'\n';
					if(md==0){
						if(y-x[1]<=r){
							b=b+hq[lt-1];
							break;
						}
						else{
							lu=1,ru=lt-1,md=lt;
							while(lu<=ru){
								mid=(lu+ru)/2;
								if(r>=y-x[mid]){
									md=min(mid,md);
									ru=mid-1;
								}
								else{
									lu=mid+1;
								}
							}	
							b=b+hq[lt-1]-hq[md-1];
							break;								
						}						
					}	
					else{
						if(md==lt-1){
							zhi++;
						}	
						else{
							zhi=0;
						}	
						if(y-x[md]<=r){
							b=b+hq[lt-1]-hq[md];
							fx=1;
							r-=(y-x[md]);
							y=x[md];
							lt=md+1;
						}
						else{
							lu=md+1,ru=lt-1;
							md=lt;
							while(lu<=ru){
								mid=(lu+ru)/2;
								if(r>=y-x[mid]){
									md=min(mid,md);
									ru=mid-1;
								}
								else{
									lu=mid+1;
								}
							}	
							b=b+hq[lt-1]-hq[md-1];
							break;								
						}					
					}				
				}
				//cout<<b<<'\n';
				if(zhi>=2){
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
