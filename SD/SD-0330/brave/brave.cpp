#include<bits/stdc++.h>
using namespace std;
#define int long long
#define INF 1e18
const int N=2e6+10;
int	c,t,n,q,a[N],x[N],sm[N];
struct Node{
	int b,y,rr;
}qq[N]; 
int f=1,vis[N];
int nd[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i)cin>>a[i],vis[i]=0;
		for(int i=1;i<=n;++i)cin>>x[i],sm[i]=0;
		f=1;
		int mx=-INF;
		for(int i=1;i<=q;++i){
			cin>>qq[i].b>>qq[i].y>>qq[i].rr; 
			mx=max(mx,qq[i].y);
		} 
		if(mx<x[1]){
			for(int i=1;i<=n;++i)sm[i]=sm[i-1]+a[i];
			for(int i=1;i<=n;++i)nd[i]=a[i]-sm[i-1];
			for(int i=1;i<=n;++i)nd[i]=max(nd[i-1],nd[i]);
//			for(int i=1;i<=n;++i)cout<<nd[i]<<" ";
//			cout<<endl;
			for(int i=1;i<=q;++i){
				int b=qq[i].b,y=qq[i].y,rr=qq[i].rr;
				int ww=y+qq[i].rr;
				int l=1,r=n,p=0;
				while(l<=r){
					int mid=l+((r-l)>>1);
					if(x[mid]<=ww){
						p=mid;
						l=mid+1;
					} 
					else{
						r=mid-1;
					}
				} 
//				cout<<"ww="<<ww<<endl;
				l=1,r=p;
//				cout<<"p="<<p<<endl;
				int as1=0;
				while(l<=r){
					int mid=l+((r-l)>>1);
					if(nd[mid]<=qq[i].b){
						as1=mid;
						l=mid+1;
					} 
					else{
						r=mid-1;
					}
				} 
//				cout<<"as1="<<as1<<endl;
				cout<<qq[i].b+sm[as1]<<" ";
			}
			cout<<endl;
		}
		else{
			for(int i=1;i<=q;++i){
				int b=qq[i].b,y=qq[i].y,rr=qq[i].rr;
				int l=1,r=n,p=0;
				while(l<=r){
				int mid=l+((r-l)>>1);
				if(x[mid]>=y){
					p=mid;
					r=mid-1;
				} 
				else l=mid+1; 
			}
//			if(!f)p--;
			l=p,r=p;
//			for(int j=1;j<=n;++j)cout<<vis[j]<<" ";
//			cout<<endl;
			f=1;
			int lst=0;
			while(1){
//				cout<<p<<endl;
				if(p>n||p<1||!rr)break;
//				cout<<"b="<<f<<" "<<p<<" "<<b<<" "<<rr<<endl;
				if(f){
					int dist=(x[p]-y);
					if(dist>rr)break;
					rr-=dist;
					y=x[p];
//					if(vis[p]){
//						p++;
//						continue;
//					}
					if(a[p]<=b){
						lst=0;
						b+=a[p];
						r=max(r,p);
						vis[p]=1;
						p++;
						continue;
					}
					else {
						if(lst==1)break;
						p=l-1,f=0;
						lst=1;
					}
				}	
				else{
					int dist=(y-x[p]);
					if(dist>rr)break;
					rr-=dist;
					y=x[p];
//					if(vis[p]){
//						p--;
//						continue;
//					} 
					if(a[p]<=b){
						lst=0;
						b+=a[p];
						l=min(l,p); 
						vis[p]=1;
						p--;
						continue;
					}
					else{
						if(lst==1)break;
						p=r+1,f=1; 
						lst=1;
					}
				}
			}
			cout<<b<<" ";
			} 
			cout<<endl;
		}
	}
	return 0; 
} //big#Surprise@26//0 1 5 1 1 2 6 7 8  1 2 3 4 5  2 -1 100
