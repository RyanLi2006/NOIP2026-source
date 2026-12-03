#include<bits/stdc++.h>
using namespace std;
const int N=1e6+3;
#define ll long long
ll n,m,k,c,t,ans,sum[N],cf[N],mxcf[N],a[N],x[N];
ll mids(ll l,ll r,ll reach){
	if(x[1]>=reach)return 0;
	while(l<r){
		ll mid=(l+r+1)/2;
		if(x[mid]>=reach){
			r=mid-1;
		}else{
			l=mid;
		}
	}
	return l;
}
ll erfen(ll l,ll r,ll reach){
	if(mxcf[n]<=reach)return n+1;
	while(l<r){
		ll mid=(l+r)/2;
		if(mxcf[mid]>reach){
			r=mid;
		}else{
			l=mid+1;
		}
	}
	return l;
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;//3 10-12
	while(t--){
		ll q;
		cin>>n>>q;
		fill(sum,sum+n+3,0);
		fill(cf,cf+n+3,0);
		fill(mxcf,mxcf+n+3,0);
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i],cf[i]=a[i]-sum[i-1];
		for(int i=1;i<=n;i++)mxcf[i]=max(mxcf[i-1],cf[i]);
		
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++){
			ll atv,y,size;
			cin>>atv>>y>>size;
			if(c>=15&&c<=17){
				ll end=upper_bound(x+1,x+1+n,y+size)-x-1;
				ll End=erfen(1,n,atv)-1;
				end=min(end,End);
				atv+=sum[end];
				cout<<atv<<" ";
				continue;
			}
			ll l=upper_bound(x+1,x+1+n,y)-x-1,r=l+1,cnt=0,fx=1;
			while(atv>=a[r]||atv>=a[l]){
				if((c==3||(c>=10&&c<=12))&&atv>=30){
					if(fx==1){//x[i]-y > size-cnt
						ll end=upper_bound(x+1+r,x+1+n,size-cnt+y)-x-1;
						atv+=sum[end]-sum[r-1];
					}if(fx==-1){//y-x[i] > size-cnt-->x[i]<y+cnt-size
						ll end=mids(1,l,y+cnt-size);
						atv+=sum[l]-sum[end];
					}
					break;
				}
				if(fx==1){
					if(r==n+1)break;
					cnt+=x[r]-y;
					y=x[r];
					if(cnt<=size){
						if(atv>=a[r]){
							atv+=a[r];
							r++;
						}else{
							fx=-1;
						}
					}
				}
				if(fx==-1){
					if(l==0)break;
					cnt+=y-x[l];
					y=x[l];
					if(cnt<=size){
						if(atv>=a[l]){
							atv+=a[l];
							l--;
						}else{
							fx=1;
						}
					}
				}
				if(cnt>size)break;
			}
			cout<<atv<<" ";
		}
		cout<<'\n';
	}
	return 0;
}