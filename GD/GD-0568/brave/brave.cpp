#include<bits/stdc++.h>
using namespace std;
long long a[500053],su[500053],wz[500053];
struct st{
	int l,r;
	long long mi,mx;
}tr[2000053];
void pu(int p){
	tr[p].mi=min(tr[p<<1].mi,tr[p<<1|1].mi);
	tr[p].mx=max(tr[p<<1].mx,tr[p<<1|1].mx);
	return;
}
void build(int p,int l,int r){
	if(l==r){
		tr[p]={l,l,a[l],a[l]};
		return;
	}else{
		tr[p]={l,r,0x3f3f3f3f,-0x3f3f3f3f};
	}
	int mid=(l+r)>>1;
	build(p<<1,l,mid);
	build(p<<1|1,mid+1,r);
	pu(p);
	return;
}
int queryl(int p,int l,int r,long long x){//left query,need right son tree first
	if(tr[p].l>r||tr[p].r<l)return 0;
	if(l<=tr[p].l&&tr[p].r<=r){
		if(tr[p].mx<x){
			return 0;
		}
	}
	if(tr[p].l==tr[p].r){
		if(tr[p].mi>=x){
			return tr[p].l;
		}else{
			return 0;
		}
	}
	int lwz=0;
	int mid=(tr[p].l+tr[p].r)>>1;
	if(r>mid){
		lwz=queryl(p<<1|1,l,r,x);
	}
	if(lwz==0&&l<=mid){
		lwz=queryl(p<<1,l,r,x);
	}
	return lwz;
}
int queryr(int p,int l,int r,long long x){
	if(tr[p].l>r||tr[p].r<l)return 0;
	if(l<=tr[p].l&&tr[p].r<=r){
		if(tr[p].mx<x){
			return 0;
		}
	}
	if(tr[p].l==tr[p].r){
		if(tr[p].mi>=x){
			return tr[p].l;
		}else{
			return 0;
		}
	}
	int rwz=0;
	int mid=(tr[p].l+tr[p].r)>>1;
	if(l<=mid){
		rwz=queryr(p<<1,l,r,x);
	}
	if(rwz==0&&r>mid){
		rwz=queryr(p<<1|1,l,r,x);
	}
	return rwz;
}
void solvec(int t){
	while(t--){
		long long n,q;cin>>n>>q;
		for(long long i=1;i<=n;i++)cin>>a[i];
		a[n+1]=0x7f7f7f7f;
		for(long long i=1;i<=n;i++)su[i]=su[i-1]+a[i];
		for(long long i=1;i<=n;i++)cin>>wz[i];
		while(q--){
			long long br,ywz,sr;
			cin>>br>>ywz>>sr;
			int nxr=queryr(1,1,n+1,br+1);
			int ca=lower_bound(wz+1,wz+n+1,ywz+sr+1)-wz;
			int nxc=min(nxr,ca)-1;
			br+=su[nxc];
			cout<<br<<" ";
		}
		cout<<"\n"; 
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int c,t;cin>>c>>t;
	if(15<=c&&c<=17){
		solvec(t);
	}
	while(t--){
		long long n,q;cin>>n>>q;
		for(long long i=1;i<=n;i++)cin>>a[i];
		a[n+1]=0x7f7f7f7f;
		build(1,1,n+1);
		for(long long i=1;i<=n;i++)su[i]=su[i-1]+a[i];
		for(long long i=1;i<=n;i++)cin>>wz[i];
		while(q--){
			long long br,ywz,sr;
			cin>>br>>ywz>>sr;
			int ks=lower_bound(wz+1,wz+n+1,ywz)-wz;
			if(ywz>wz[n]){
				cout<<br<<" ";
				continue;
			}
			if(wz[ks]-ywz>sr){
				cout<<br<<" ";
				continue;
			}else if(wz[ks]-ywz==sr){
				cout<<br+(br>=a[ks]?a[ks]:0)<<" ";
				continue;
			}
			
			int lal=ks-1,lar=ks,fx=1,lall=0,larr=0;
			if(br<a[ks]){
				fx=0;
				sr-=ywz-wz[ks-1];
			}else{
				sr-=wz[ks]-ywz;
			}

			while(sr>0){

				if(lall==lal&&larr==lar){
					break;
				}
				if(fx==1){
					int nxr=queryr(1,lar,n+1,br+1);
					int ca=lower_bound(wz+1,wz+n+1,wz[lar]+sr+1)-wz;

					int nxc=min(nxr,ca)-1;

					sr-=wz[nxc]-wz[lar];
					br+=su[nxc]-su[lar-1];
					//cout<<br<<"\n";
					if(nxc==n){
						fx=1;
						break;
					}
					fx=0;
					lall=lal;
					larr=lar;
					lar=nxc+1;
				}
				if(fx==0){
					int nxr=queryl(1,1,lal,br+1);
					int ca=lower_bound(wz+1,wz+n+1,wz[lal]-sr)-wz-1;
					//cout<<nxr<<" "<<ca<<"\n";
					int nxc=max(nxr,ca)+1;
					sr-=wz[lal]-wz[nxc];
					br+=su[lal]-su[nxc-1];
					//cout<<br<<"\n";
					if(nxc==1){
						fx=0;
						break;
					}
					fx=1;
					lall=lal;
					larr=lar;
					lal=nxc-1;
				}
				if(lar>=n+1&&fx==1){
					break;
				}
				if(lal<=0&&fx==0){
					break;
				}
			}
			cout<<br<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
