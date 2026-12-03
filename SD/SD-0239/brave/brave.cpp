#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=501000;
int c,t,n,q,vis[N],p[N];
ll sum[N];
struct boss{
	ll d;
	int pre,nxt;
}a[N];
void solve(){
	ll k,x,r;
	cin>>k>>x>>r;
	int f=1,i;
	for(i=1;i<=n;i++)vis[i]=0,a[i].pre=i-1,a[i].nxt=i+1;
	i=lower_bound(p+1,p+1+n,x)-p,r-=p[i]-x;
	while(r>=0&&i>=1&&i<=n){
		if(a[i].d<=k){
			k+=a[i].d;
			a[a[i].pre].nxt=a[i].nxt;
			a[a[i].nxt].pre=a[i].pre;
		}else{
			if(vis[i])break;
			f=f^1,vis[i]=1;
		} 
		if(f){
			r-=p[a[i].nxt]-p[i];
			i=a[i].nxt;
		}else{
			r-=p[i]-p[a[i].pre];
			i=a[i].pre;
		}
	}
	cout<<k<<" ";
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].d,sum[i]=sum[i-1]+a[i].d;
		for(int i=1;i<=n;i++)cin>>p[i];
		while(q--){
			if(c<=9){solve();continue;}
			if(10<=c&&c<=12){
				ll k,x,r;
				cin>>k>>x>>r;
				int i=lower_bound(p+1,p+1+n,x)-p;
				r-=p[i]-x;
				if(r<0){cout<<k<<" ";continue;}
				if(k>=30){
					int l=i,rr=n;
					while(l<rr){
						int mid=(l+rr)/2;
						if(p[mid]-p[i]>r)rr=mid-1;
						else l=mid;
					}
					cout<<k+sum[l]-sum[i-1]<<" ";
				}else{
					int f=1,lst=i,s=0;
					for(int cnt=1;cnt<=30;cnt++){
						if(i<1||i>n||r<0)break;
						if(k>=a[i].d)k+=a[i].d,i+=f,r-=abs(p[i]-p[i+f]);
						else{
							f=-f;
							swap(i,lst);
							r-=abs(p[i]-p[lst]);
							s++;
							if(s==1)i+=f,r-=abs(p[i]-p[i+f]);
						}
					}
					if(i<1||i>n||k<30||r<0){cout<<k<<" ";continue;}
					if(f==1){
						int l=i,rr=n;
						while(l<rr){
							int mid=(l+rr+1)/2;
							if(p[mid]-p[i]>r)rr=mid-1;
							else l=mid;
						}
						cout<<k+sum[l]-sum[i-1]<<" ";
					}else{
						int l=1,rr=n;
						while(l<rr){
							int mid=(l+rr)/2;
							if(p[i]-p[mid]>r)l=mid+1;
							else rr=mid;
						}
						cout<<k+sum[i]-sum[l-1]<<" ";
					}
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}
