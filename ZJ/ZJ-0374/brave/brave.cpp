#include<bits/stdc++.h>
using namespace std;
#define int long long

int c,t;
int n,q,a[500010],x[500010];

int s[500010];

struct Q{
	int b,y,r,id;
}qs[500010];

inline bool cmp(Q x,Q y){
	return x.b<y.b;
}

int ans[500010];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	
	cin>>c>>t;
	
	while(t--){
		
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		if(c>=10&&c<=12){
			for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
			
			while(q--){
				int b,y,r;cin>>b>>y>>r;
				
				int ll=1,rr=n;
				
				while(ll<=rr){
					int mid=(ll+rr)>>1;
					if(x[mid]<y)ll=mid+1;
					else rr=mid-1;
				}
				swap(ll,rr);
				int f=1;
				while(1){
					if((a[ll]>b||ll==0)&&(a[rr]>b||rr==n+1))break;
					if(r<=0)break;
					if(f==1){
						if(rr==n+1)break;
						r-=x[rr]-y;
						if(r<0)break;
						y=x[rr];
						if(b>=a[rr]){
							b+=a[rr];
							rr++;
						}
						else f=0;
					}
					else {
						if(ll==0)break;
						r-=y-x[ll];
						if(r<0)break;
						y=x[ll];
						if(b>=a[ll]){
							b+=a[ll];
							ll--;
						}
						else f=1;
					}
					
					if(b>=30){
						if(f==1){
							int lll=rr,rrr=n;
							while(lll<=rrr){
								int mid=(lll+rrr)>>1;
								if(x[mid]-y<=r)lll=mid+1;
								else rrr=mid-1;
							}
							b+=s[rrr]-s[rr-1];
						}
						else {
							int lll=1,rrr=ll;
							while(lll<=rrr){
								int mid=(lll+rrr)>>1;
								if(y-x[mid]<=r)rrr=mid-1;
								else lll=mid+1;
							}
							b+=s[ll]-s[lll-1];
						}
						break;
					}
				}
				cout<<b<<" ";
			}
			cout<<'\n';
		}
		
		else if(c>=15&&c<=17){
			for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
			for(int i=1;i<=q;i++){
				int b,y,r;cin>>b>>y>>r;
				qs[i]=(Q){b,y,r,i};
			}
			sort(qs+1,qs+q+1,cmp);
			int rr=1,kk=0;
			for(int i=1;i<=q;i++){
				int r=qs[i].r,y=qs[i].y;
				if(i==1)kk=qs[1].b;
				else kk+=qs[i].b-qs[i-1].b;
				while(rr<=n&&a[rr]<=kk){
					kk+=a[rr];
					rr++;
				}
				int lll=1,rrr=n;
				while(lll<=rrr){
					int mid=(lll+rrr)>>1;
					if(x[mid]-y<=r)lll=mid+1;
					else rrr=mid-1;
				}
				ans[qs[i].id]=min(kk,s[rrr]+qs[i].b);
			}
			for(int i=1;i<=q;i++)cout<<ans[i]<<" ";
			cout<<'\n';
		}
		
		else {
			
			while(q--){
				int b,y,r;cin>>b>>y>>r;
				
				int ll=1,rr=n;
				
				while(ll<=rr){
					int mid=(ll+rr)>>1;
					if(x[mid]<y)ll=mid+1;
					else rr=mid-1;
				}
				swap(ll,rr);
				int f=1;
				while(1){
					if((a[ll]>b||ll==0)&&(a[rr]>b||rr==n+1))break;
					if(r<=0)break;
					if(f==1){
						if(rr==n+1)break;
						r-=x[rr]-y;
						if(r<0)break;
						y=x[rr];
						if(b>=a[rr]){
							b+=a[rr];
							rr++;
						}
						else f=0;
					}
					else {
						if(ll==0)break;
						r-=y-x[ll];
						if(r<0)break;
						y=x[ll];
						if(b>=a[ll]){
							b+=a[ll];
							ll--;
						}
						else f=1;
					}
				}
				cout<<b<<" ";
			}
			cout<<'\n';
		}
	}
	return 0;
}