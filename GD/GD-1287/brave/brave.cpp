#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
struct monster{
	int x,w;
}a[500005];
struct query{
	int x,w,r;
}q[500005];
int h[500005];
int ans=0;
int n,Q;
void did(int cn,int pos,int s){
	bool fl=1;
	int num=0;
	int l=cn,r=cn+1;
	int t=0;
	while(1){
		if(fl){
			if(r<=n){
				
				num+=a[r].x-pos;
				if(num<=s){
					pos=a[r].x;
					if(ans>=a[r].w){
						ans+=a[r].w;
						++r;
						t=0;
					}
					else{
						++t;
						if(t>1)return;
						fl=!fl;	
					}
				}
				else return;
			}
			else{
				return;
			}
		}
		else{
			if(l>=1){
				num+=pos-a[l].x;
				if(num<=s){
					pos=a[l].x;
					if(ans>=a[l].w){
						ans+=a[l].w;
						--l;
						t=0;
					}
					else{
						fl=!fl;
						++t;
						if(t>1)return;
					}
				}
				else return;
			}
			else{
				return;
			}
		}
	}
}
void did2(int cn,int pos,int s){
	bool fl=1;
	int num=0;
	int l=cn,r=cn+1;
	int t=0;
	while(1){
		if(fl){
			if(ans>=30){
				int l1=r,r1=n,an=0;
				while(l1<=r1){
					int mid=(l1+r1)>>1;
					if(a[mid].x-pos+num<=s){
						an=mid,l1=mid+1;
					}
					else r1=mid-1;
				}
				if(an)
				ans+=h[an]-h[max(r-1,0ll)];
				return;
			}
			if(r<=n){
				num+=a[r].x-pos;
				if(num<=s){
					pos=a[r].x;
					if(ans>=a[r].w){
						ans+=a[r].w;
						++r;
						t=0;
					}
					else{
						++t;
						if(t>1)return;
						fl=!fl;	
					}
				}
				else return;
			}
			else{
				return;
			}
		}
		else{
			if(ans>=30){
				int l1=1,r1=l,an=0;
				while(l1<=r1){
					int mid=(l1+r1)>>1;
					if(pos-a[mid].x+num<=s){
						an=mid,r1=mid-1;
					}
					else l1=mid+1;
				}
				if(an)
				ans+=h[max(l,0ll)]-h[max(0ll,an-1)];
				return;
			}
			if(l>=1){
				num+=pos-a[l].x;
				if(num<=s){
					pos=a[l].x;
					if(ans>=a[l].w){
						ans+=a[l].w;
						--l;
						t=0;
					}
					else{
						fl=!fl;
						++t;
						if(t>1)return;
					}
				}
				else return;
			}
			else{
				return;
			}
		}
	}
}
int f[500005];
void solve(){
	
	cin>>n>>Q;
	for(int i=1;i<=n;++i){
		cin>>a[i].w;
	}
	for(int i=1;i<=n;++i)cin>>a[i].x;
	for(int i=1;i<=Q;++i)cin>>q[i].w>>q[i].x>>q[i].r;
	if(c<=9){
		for(int i=1;i<=Q;++i){
			ans=q[i].w;
			int l=0;
			for(int j=1;j<=n;++j){
				if(a[j].x<q[i].x)l=j;
			}
			did(l,q[i].x,q[i].r);
			if(i!=Q)
			cout<<ans<<" ";
			else cout<<ans;
		}
		cout<<endl;
	}
	if(c>=10&&c<=12){
		for(int i=1;i<=n;++i){
			h[i]=h[i-1]+a[i].w;
		}
		for(int i=1;i<=Q;++i){
			ans=q[i].w;
			int l=1,r=n,an=0;
			while(l<=r){
				int mid=(l+r)>>1;
				if(a[mid].x<=q[i].x)an=mid,l=mid+1;
				else r=mid-1;
			}
			did2(an,q[i].x,q[i].r);
			if(i!=Q)
			cout<<ans<<" ";
			else cout<<ans;
		}
		cout<<endl;
	}
	if(c>=15&&c<=17){
		for(int i=1;i<=n;++i){
			h[i]=h[i-1]+a[i].w;
		}
		for(int i=1;i<=n;++i){
			f[i]=max(f[i-1],a[i].w-(h[i-1]+f[i-1]));
		}
		for(int i=1;i<=Q;++i){
		    int l=1,r=n,an=0;
			while(l<=r){
				int mid=(l+r)>>1;
				if(f[mid]<=q[i].w&&a[mid].x-q[i].x<=q[i].r)an=mid,l=mid+1;
				else r=mid-1;
			}
			if(i!=Q)
			cout<<h[an]+q[i].w<<" ";
			else cout<<h[an]+q[i].w;
		}
		cout<<endl;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
