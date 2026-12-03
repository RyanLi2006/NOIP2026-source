#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,wsk,t,n,q,pt[500007],st[500007],a[500007],x[500007],pre[500007],ts[500007],ma[500007],b,y,r;
int erfen(int w,int l,int r){
	int mid,ans=0;
	while(l<=r){
		mid=(l+r)/2;
		if(x[mid]<w){
			ans=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return ans;
}
int ft(int w,int l,int r){
	int mid,ans=0;
	while(l<=r){
		mid=(l+r)/2;
		if(ts[mid]<=w){
			ans=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return ans;
}
int fa(int w,int l,int r){
	int mid,ans=0;
	while(l<=r){
		mid=(l+r)/2;
		if(ma[mid]<=w){
			ans=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return ans;
}
int fl(int w,int l,int r){
	int mid,ans=0;
	while(l<=r){
		mid=(l+r)/2;
		if(st[mid]<=w){
			ans=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return ans;
}
int fr(int w,int l,int r){
	int mid,ans=0;
	while(l<=r){
		mid=(l+r)/2;
		if(pt[mid]<=w){
			ans=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return ans;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin>>c>>wsk;
	while(wsk--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(c<=9||(c==13||c==14)||(c>=18)){
			while(q--){
				cin>>b>>y>>t;
				int l=erfen(y,1,n),r=l+1;
				while((a[l]<=b||a[r]<=b)&&t>=0){
					while(t>=0&&r<=n){
						t-=x[r]-y;
						y=x[r];
						if(a[r]>b) break;
						if(t>=0) b+=a[r];
						r++;
					}
					if(r>n) break;
					while(t>=0&&l>=1){
						t-=y-x[l];
						y=x[l];
						if(a[l]>b) break;
						if(t>=0) b+=a[l];
						l--;
					}
					if(l<1) break;
				}
				if(q!=0)cout<<b<<" ";
				else cout<<b;
			}
		}
		if(c>=10&&c<=12){
			for(int i=0;i<=n+1;i++){
				pre[i]=0;
				pt[i]=0;
				st[i]=0;
			}
			pre[1]=a[1];
			for(int i=2;i<=n;i++){
				pt[i]=pt[i-1]+x[i]-x[i-1];
				pre[i]=pre[i-1]+a[i];
			}
			for(int i=n-1;i>=1;i++){
				st[i]=st[i-1]+x[i+1]-x[i];
			}
			int cnt=0;
			while(q--){
				cin>>b>>y>>t;
				int l=erfen(y,1,n),r=l+1;
				bool le=0,ri=0;
				while((a[l]<=b||a[r]<=b)&&t>=0){
					while(t>=0&&r<=n){
						t-=x[r]-y;
						y=x[r];
						if(a[r]>b) break;
						if(t>=0) b+=a[r];
						r++;
						cnt++;
						if(cnt>=30){
							ri=1;
							break;
						}
					}
					if(r>n) break;
					if(le||ri) break;
					while(t>=0&&l>=1){
						t-=y-x[l];
						y=x[l];
						if(a[l]>b) break;
						if(t>=0) b+=a[l];
						l--;
						cnt++;
						if(cnt>=30){
							le=1;
							break;
						}
					}
					if(l<1) break;
					if(le||ri) break;
				}
				if(r>n||l<0||t<=0){
					if(q!=0)cout<<b<<" ";
					else cout<<b;
					continue;
				}
				if(le){
					int tt=t+st[l+1];
					int ll=fl(tt,1,n);
					b+=pre[l]-pre[ll-1];
				}
				else if(ri){
					int tt=t+pt[r-1];
					int rr=fr(tt,1,n);
					b+=pre[rr]-pre[r-1];
				}
				if(q!=0)cout<<b<<" ";
				else cout<<b;
			}
		}
		if(c>=15&&c<=17){
			for(int i=0;i<=n;i++){
				ma[i]=-0x3f3f3f3f3f3f3f3f;
				pre[i]=0;
				ts[i]=0;
			}
			for(int i=1;i<=n;i++){
				pre[i]=pre[i-1]+a[i];
				ma[i]=max(ma[i-1],a[i]-pre[i-1]);
			}
			ts[1]=0;
			for(int i=2;i<=n;i++){
				ts[i]=ts[i-1]+x[i]-x[i-1];
			}
			while(q--){
				cin>>b>>y>>t;
				t-=x[0]-y;
				int l=min(ft(t,1,n),fa(b,1,n));
				if(q!=0)cout<<b+pre[l]<<" ";
				else cout<<b+pre[l];
			}
		}
		cout<<"\n";
	}
	return 0;
}

