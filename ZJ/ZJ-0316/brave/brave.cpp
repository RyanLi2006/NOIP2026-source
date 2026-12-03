#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+5;
ll a[N],x[N],s[N],q[N][21],h[N][21];
//a:攻击力x:坐标s:攻击力前缀和
ll pq(ll n){
	if(n==1) return 2;
	if(n==0) return 1;
	return (n%2)==1?2*pq(n/2):pq(n/2);
}
int main(){
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	ll c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		ll n,p;
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			s[i]=s[i-1]+a[i];
			q[i][0]=a[i]-a[i-1];
			h[i-1][0]=a[i]-a[i-1];
		}for(int j=1;j<=21;j++){
			ll cf=pq(j);
			for(int i=1;i<=n;i++){
				if(i-cf>=0) q[i][j]=max(q[i][j-1],max(q[i-cf/2-1][j-1],a[i-cf/2]-a[i-cf/2-1])-(s[i]-s[i-cf/2-1]));
				if(i+cf<=n) h[i][j]=max(h[i][j-1],max(h[i+cf/2][j-1],a[i+cf/2+1]-a[i+cf/2])-(s[i+cf/2+1]-s[i]));
			}
		}
//		for(int i=1;i<=n;i++){
//			for(int j=1;j<=5;j++){
//				cout<<q[i][j]<<' ';
//			}cout<<endl;
//		}		
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}while(p--){
			ll b,y,rr;
			scanf("%lld%lld%lld",&b,&y,&rr);
			ll l=0,r=n+1;	
			while(l<r){
				ll mid=(l+r)/2;
//				cout<<mid<<' ';
				if(x[mid]>y){
					r=mid;
//					cout<<r<<1<<' ';
					continue;
				}else{
					l=mid;
//					cout<<l<<2<<' ';
				}if(r==l+1) break;
			}ll nl=l,nr=r;
//			cout<<l<<r;
			ll ans=b;
			bool dog=true;
			if(r<=n and b<a[r]){
				dog=false;
				rr-=x[r]-1;
				y=x[r]-1;
			}
			ll ny=y;ll fhg=0;
			while(rr>0){
				if(ny>x[nr] or ny<x[nl]) break;
				if((nr>n and dog==true) or (nl<1 and dog==false)) break;
				if(dog and rr>0){
					if(ny<x[nr] and ans>=a[nr]){
						rr-=ny-x[nl];
						if(rr<0) break;
						fhg=0;					
					}else if(ny==x[nr]){
						nr++;fhg=0;
						continue;
					}
					else{
						fhg++;
						dog=false;
						continue;
					}ll h1=a[nr]+ans;
					for(int i=21;i>=0;i--){
						if(nr+pq(i)<=n and h[nr][i]<=h1 and x[pq(i)+nr]-x[nr]<=rr){
							rr-=x[pq(i)+nr]-x[nr];
							h1+=s[nr+pq(i)]-s[nr];
							nr+=pq(i);
						}if(rr<=0) break;
					}ans=h1;dog=false;ny=x[nr];
				}else if(rr>0){
					if(ny>x[nl] and ans>=a[nl]){
						rr-=ny-x[nl];
						if(rr<0) break;
						fhg=0;					
					}else if(ny==x[nl]){
						nl--;fhg=0;
						continue;
					}
					else{
						dog=true;
						fhg++;
						continue;
					}ll h1=a[nl]+ans;
					for(int i=21;i>=0;i--){
						if(nl-pq(i)>0 and q[nl][i]<=h1 and x[nl-1]-x[nl-pq(i)-1]<=rr){
							rr-=x[nl-1]-x[nl-pq(i)-1];
							h1+=s[nl-1]-s[nl-pq(i)-1];
							nl-=pq(i);
						}if(rr<=0) break;
					}ans=h1;dog=true;ny=x[nl];			
				}if(fhg==2) break;
				else{
					fhg=0;
				}
			}printf("%lld ",ans);
		}printf("\n");
	}
	return 0;
}
//0 2 5 2 1 1 1 1 1 1 2 3 4 5 1 0 2
//6 4 5 6 8 5 7 1 -5 -2 1 4 7 9 6 0 10