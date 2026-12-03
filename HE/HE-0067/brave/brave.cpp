#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int n,q;
ll p[N],a[N],sum[N],f[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c<=14){
		while(t--){
			cin>>n>>q;
			ll maxn=0;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				sum[i]=sum[i-1]+a[i];
				maxn=max(a[i],maxn);
			}
			for(int i=1;i<=n;i++){
				cin>>p[i];
			}
			for(int i=1;i<=q;i++){
				ll b,y,e,l=1,r=n,s=n+1,h=0,cnt=0;
				cin>>b>>y>>e;
				while(l<=r){
					int mid=(l+r)>>1;
					if(p[mid]>y){
						s=mid;
						r=mid-1;
					}else{
						l=mid+1;
					}
				}
				l=s-1,r=s;
				while(1){
					cnt=0;
					if(h==0&&r>n)break;
					if(h==1&&l<1)break;
					if(b>=maxn){
						if(h==0){
							ll d=y+e,l1=1,r1=n;
							s=n+1;
							while(l1<=r1){
								int mid=(l1+r1)>>1;
								if(p[mid]>d){
									s=mid;
									r1=mid-1;
								}else{
									l1=mid+1;
								}
							}
							b+=sum[s-1]-sum[r-1];
							break;
						}else{
							ll d=y-e,l1=1,r1=n;
							s=n+1;
							while(l1<=r1){
								int mid=(l1+r1)>>1;
								if(p[mid]>d){
									s=mid;
									r1=mid-1;
								}else{
									l1=mid+1;
								}
							}
							b+=sum[l]-sum[s-1];
							break;
						}
					}
					
					if(h==0&&p[r]-y<=e){
						e-=p[r]-y;
						y=p[r];
						if(b>=a[r]){
							b+=a[r];
							r++;
						}else{
							cnt++;
							h=1;
						}
					}else if(h==0)break;
					if(h==1&&y-p[l]<=e){
						e-=y-p[l];
						y=p[l];
						if(b>=a[l]){
							b+=a[l];
							l--;
						}else{
							cnt++;
							h=0;
						}
					}else if(h==1)break;
					if(cnt==2)break;
				}
				cout<<b<<" ";
			}
			cout<<"\n";
		}
	}else if(c==15||c==16||c==17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				sum[i]=sum[i-1]+a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>p[i];
			}
			for(int i=1;i<=n;i++){
				if(f[i-1]+sum[i-1]<a[i]){
					f[i]=a[i]-sum[i-1];
				}else{
					f[i]=f[i-1];
				}
			}
			for(int i=1;i<=q;i++){
				ll b,y,e,l=1,r=n,s1=n+1,s2=n+1;
				cin>>b>>y>>e;
				while(l<=r){
					ll mid=(l+r)>>1;
					if(f[mid]>b){
						s1=mid;
						r=mid-1;
					}else{
						l=mid+1;
					}
				}
				l=1,r=n;
				while(l<=r){
					ll mid=(l+r)>>1;
					if(p[mid]>y+e){
						s2=mid;
						r=mid-1;
					}else{
						l=mid+1;
					}
				}
				cout<<b+sum[min(s1,s2)-1]<<' ';
			}
			cout<<"\n";
		}
	}
	
	return 0;
}
