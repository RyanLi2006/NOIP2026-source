#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
long long c,t3,t,n,q,a[N],x[N],b,p,l,r,z,t2,cnt,sum[N],d[N],p2,p3;
int main(){
	//目标48
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t3;
	while(t3--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-1e18,x[n+1]=1e18;
		
		if(c<=9){
			while(q--){
				cin>>b>>p>>t;
				r=lower_bound(x+1,x+n+1,p)-x,l=r-1;
				//cout<<l<<' '<<r<<'\n';
				z=1,t2=cnt=0;
				while(cnt<2){
					if(z==1){
						t2+=x[r]-p;
						if(t2>t)break;
						
						p=x[r];
						if(b>=a[r])b+=a[r],r++;
						else z=0,cnt++;
					}
					else{
						t2+=p-x[l];
						if(t2>t)break;
						
						p=x[l];
						if(b>=a[l])b+=a[l],l--;
						else z=1,cnt++;	
					}
				}
				cout<<b<<' ';
			}
		}
		
		if(15<=c && c<=17){
			for(int i=1;i<=n;i++){
				d[i]=max(d[i-1],a[i]-sum[i-1]);
			}
			d[n+1]=1e18;
			
			while(q--){
				cin>>b>>p>>t;
				p2=upper_bound(d+1,d+n+1,b)-d-1;
				p3=upper_bound(x+1,x+n+1,p+t)-x-1;
				p=min(p2,p3);
				b+=sum[p];
				cout<<b<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}