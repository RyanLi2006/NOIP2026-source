#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[1000010],pre[1000010],x[1000010],aa[1000010],b,y,r,op,bb[1000010];
int v[20000010],vv[20000010];
int aaa[1000010];
void pushup(int x){
	v[x]=max(v[x<<1],v[x<<1|1]);
	vv[x]=max(vv[x<<1],vv[x<<1|1]);
}
void build(int x,int l,int r){
	if(l==r){
		v[x]=aa[l];
		vv[x]=bb[l];
	}
	else{
		int mid=(l+r)>>1;
		build(x<<1,l,mid);
		build(x<<1|1,mid+1,r);
		pushup(x);
	}
}
int js(int x,int l,int r,int mbl,int mbr){
	if(l>=mbl&&r<=mbr){
		return v[x];
	}
	else{
		int mid=(l+r)>>1,nwans=-1e18;
		if(mid>=mbl){
			nwans=max(nwans,js(x<<1,l,mid,mbl,mbr));
		}
		if(mid<mbr){
			nwans=max(nwans,js(x<<1|1,mid+1,r,mbl,mbr));
		}
		return nwans;
	}
}
int Js(int x,int l,int r,int mbl,int mbr){
	if(l>=mbl&&r<=mbr){
		return vv[x];
	}
	else{
		int mid=(l+r)>>1,nwans=-1e18;
		if(mid>=mbl){
			nwans=max(nwans,Js(x<<1,l,mid,mbl,mbr));
		}
		if(mid<mbr){
			nwans=max(nwans,Js(x<<1|1,mid+1,r,mbl,mbr));
		}
		return nwans;
	}
}
int ef(int Op,int l,int r,int xx){
	int ans=l-1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(Op){
			if(js(1,1,n,l,mid)<=xx){
//				cout<<js(1,1,n,l,mid)<<" "<<xx<<" "<<l<<" "<<mid<<'\n';
				l=mid+1;
				ans=mid;
			}
			else{
				r=mid-1;
			}
		}
		else{
			if(Js(1,1,n,mid,r)<=xx){
				r=mid-1;
				ans=mid;
			}
			else{
				l=mid+1;
			}
		}
	}
	return ans;
}
int eef(int X){
	int l=1,r=n,ans;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]<X){
			l=mid+1;
			ans=mid;
		}
		else{
			r=mid-1;
		}
	}
	return ans;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
//		if(t<100000-50){
//			return 0;
//		}
		cin>>n>>q;
		for(int i=1;i<=4*n;i++)v[i]=vv[i]=aa[i]=bb[i]=pre[i]=x[i]=a[i]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
			aa[i]=a[i]-pre[i-1];
		}
		for(int i=1;i<=n;i++){
			bb[i]=a[i]-(pre[n]-pre[i]);//=a[i]-pree[i+1]
		}
		build(1,1,n);
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		int qq=q;
//		if(t==100000-50){
//			cout<<n<<" "<<q<<'\n';
//			for(int i=1;i<=n;i++){
//				cout<<a[i]<<' ';
//			}
//			cout<<'\n';
//			for(int i=1;i<=n;i++){
//				cout<<x[i]<<' ';
//			}
//			cout<<'\n';
//		}
		while(q--){
			cin>>b>>y>>r;
//			if(t==100000-50){
//				cout<<b<<" "<<y<<" "<<r<<'\n';
//				continue;
//			}
			int nwi=upper_bound(x+1,x+1+n,y)-x-1;
//			if(nwi==n){
//				cout<<b<<" ";
//				continue;
//			}
			int minl=nwi+1,maxr=nwi;
			op=1;
			while(r>0){
				if(maxr+1<=n&&minl-1>=1&&b<a[minl-1]&&b<a[maxr+1]){
					r=0;
					break;
				}
				if(op==1){
					if(maxr==n){
						r=0;
						continue;
					}
					int rr=ef(op,maxr+1,n,b-pre[maxr]);
//					cout<<rr<<'\n';
					if(rr==n&&x[rr]-y<=r){
						r=0;
						b+=pre[rr]-pre[maxr];
						maxr=rr;
						y=x[rr+1];
					}
					else if(rr==n){
						rr=upper_bound(x+1,x+1+n,y+r)-x-1;
						r=0;
						b+=pre[rr]-pre[maxr];
						maxr=rr;
						y=x[rr+1];
					}
					else if(x[rr+1]-y<=r){
						r-=x[rr+1]-y;
						b+=pre[rr]-pre[maxr];
						maxr=rr;
						y=x[rr+1];
					}
					else{
						rr=upper_bound(x+1,x+1+n,y+r)-x-1;
						r=0;
						b+=pre[rr]-pre[maxr];
						maxr=rr;
						y=x[rr+1];
					}
				}
				else{
					if(minl==1){
						r=0;
						continue;
					}
					int ll=ef(op,1,minl-1,b-(pre[n]-pre[minl-1]));
					if(ll==1&&y-x[ll]<=r){
						r=0;
						b+=pre[minl-1]-pre[ll-1];
						minl=ll;
						y=x[ll-1];
					}
					else if(ll==1){
						ll=eef(y-r)+1;
						r=0;
						b+=pre[minl-1]-pre[ll-1];
						minl=ll;
						y=x[ll-1];
					}
					else if(y-x[ll-1]<=r){
						r-=y-x[ll-1];
						b+=pre[minl-1]-pre[ll-1];
						minl=ll;
						y=x[ll-1];
					}
					else{
						ll=eef(y-r)+1;
						r=0;
						b+=pre[minl-1]-pre[ll-1];
						minl=ll;
						y=x[ll-1];
					}
				}
//				cout<<b<<" "<<y<<" "<<r<<'\n';
				op^=1;
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
}
