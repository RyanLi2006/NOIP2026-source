#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t,n,q,b,y,r;
bool fx,bk,op;
int a[N],x[N],pr[N],lt[N],sum[N];
vector<int> lg,ww;
//int mx;

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	std::cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
//		mx=0;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			sum[i]=((i==1)?a[i]:sum[i-1]+a[i]);
//			mx=max(mx,a[i]);
		}
		sum[n+1]=sum[n];
//		sum[0]=sum[1];
		x[0]=-1e9-1;
		a[0]=-1;
		for(int i=1;i<=n;++i){
			cin>>x[i];
		}
		x[n+1]=1e9+1;
		a[n+1]=-1;
		op=0;
		while(q--){
			fx=1;
			cin>>b>>y>>r;
			if(c==18||c==19){
				if(!op){
					r=0;
					bk=0;
					lg.push_back(r);
					ww.push_back(b);
					for(int i=1;i<=n;++i){
						pr[i]=i-1;
						lt[i]=i+1;
					}
					int ll=1,rr=n;
					while(ll<=rr){
						int mid=(ll+rr)>>1;
						if(x[mid]>=y) rr=mid-1;
						else ll=mid+1;
					}
					int nw=ll;
					if(a[nw]==-1){
						continue;
					}
					r+=x[nw]-y;
					if(b<a[nw]) fx^=1;
					else{
						b+=a[nw];
						pr[nw+1]=nw-1;
						lt[nw-1]=nw+1;
						lg.push_back(r);
						ww.push_back(b);
					}
					while(r>0){
						if(fx){
							if(a[lt[nw]]==-1) break;
							int dd=x[lt[nw]]-x[nw];
							r+=dd;
							nw=lt[nw];
							if(b<a[nw]){
								fx^=1;
								if(bk) break;
								bk=1;
							}
							else{
								b+=a[nw];
								pr[nw+1]=nw-1;
								lt[nw-1]=nw+1;
								lg.push_back(r);
								ww.push_back(b);
								bk=0;
							}
						}
						else{
							if(a[pr[nw]]==-1) break;
							int dd=x[nw]-x[pr[nw]];
							r+=dd;
							if(r<0) break;
							nw=pr[nw];
							if(b<a[nw]){
								fx^=1;
								if(bk) break;
								bk=1;
							}
							else{
								b+=a[nw];
								pr[nw+1]=nw-1;
								lt[nw-1]=nw+1;
								lg.push_back(r);
								ww.push_back(b);
								bk=0;
							}
						}
					}
					op=1;
				}
				int ll=1,rr=lg.size();
				while(ll<=rr){
					int mid=(ll+rr)>>1;
					if(lg[mid]>r) rr=mid-1;
					else ll=mid+1;
				}
				if(rr>=(int)lg.size()) rr=lg.size()-1;
				cout<<ww[rr]<<" ";
				continue;
			}
			if(c>=15&&c<=17){
				r-=x[1]-y;
				if(r<0){
					cout<<b<<" ";
					continue;
				}
				int ll=1,rr=n;
				while(ll<=rr){
					int mid=(ll+rr)>>1;
					if(sum[mid-1]+b>=a[mid]&&x[mid]-x[1]<=r) ll=mid+1;
					else rr=mid-1;
				}
				cout<<b+sum[rr]<<" ";
				continue;
			}
			bk=0;
			for(int i=1;i<=n;++i){
				pr[i]=i-1;
				lt[i]=i+1;
			}
			int ll=1,rr=n;
			while(ll<=rr){
				int mid=(ll+rr)>>1;
				if(x[mid]>=y) rr=mid-1;
				else ll=mid+1;
			}
			if(x[ll]-y<0) ++ll;
			int nw=ll;
			if(a[nw]==-1){
				cout<<b<<" ";
				continue;
			}
			r-=x[nw]-y;
			if(r<0){
				cout<<b<<" ";
				continue;
			}
			if(b<a[nw]) fx^=1;
			else{
				b+=a[nw];
				pr[nw+1]=nw-1;
				lt[nw-1]=nw+1;
			}
			while(r>0){
//				if(c>=10&&b>mx){
//					if(fx){
//						int ll=nw+1,rr=n;
//						while(ll<=rr){
//							int mid=(ll+rr)>>1;
//							if(x[mid]-x[nw]>r) rr=mid-1;
//							else ll=mid+1;
//						}
////						cout<<ll<<" "<<b<<"\n";
//						b+=sum[ll]-sum[nw];
//						break;
//					}
//					else{
//						int ll=nw-1,rr=1;
//						while(ll<=rr){
//							int mid=(ll+rr)>>1;
//							if(x[nw]-x[mid]>r) ll=mid+1;
//							else rr=mid-1;
//						}
//						b+=sum[nw-1]-sum[rr-1];
//						break;
//					}
//				}
				if(fx){
					if(a[lt[nw]]==-1) break;
					int dd=x[lt[nw]]-x[nw];
					r-=dd;
					if(r<0) break;
					nw=lt[nw];
					if(b<a[nw]){
						fx^=1;
						if(bk) break;
						bk=1;
					}
					else{
						b+=a[nw];
						pr[nw+1]=nw-1;
						lt[nw-1]=nw+1;
						bk=0;
					}
				}
				else{
					if(a[pr[nw]]==-1) break;
					int dd=x[nw]-x[pr[nw]];
					r-=dd;
					if(r<0) break;
					nw=pr[nw];
					if(b<a[nw]){
						fx^=1;
						if(bk) break;
						bk=1;
					}
					else{
						b+=a[nw];
						pr[nw+1]=nw-1;
						lt[nw-1]=nw+1;
						bk=0;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
