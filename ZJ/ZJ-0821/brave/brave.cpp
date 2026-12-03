#include <bits/stdc++.h>
#define mid ((l+r)>>1)
#define int long long
using namespace std;
const int N=5e5+10;
int a[N];
int x[N];
int qj[N];
int ma[N<<2];
inline void build(int k,int l,int r){
	if(l==r){
		ma[k]=a[l];
		return ;
	}
	build(k<<1,l,mid);
	build(k<<1|1,mid+1,r);
	ma[k]=max(ma[k<<1],ma[k<<1|1]);
}
inline int query(int k,int l,int r,int L,int R){
	if(L<=l&&r<=R){
		return ma[k];
	}
	if(L>r||R<l) return 0;
	return max(query(k<<1,l,mid,L,R),query(k<<1|1,mid+1,r,L,R));
}
inline void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	build(1,1,n);
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) qj[i]=qj[i-1]+a[i];
	while(q--){
		int b,y,t;
		cin>>b>>y>>t;//b: zhan li   y: zuo biao   t: shi jian
		bool flag=0;
		int cs=0;
		int now_yw=lower_bound(x+1,x+1+n,y)-x;
		int now_zw=now_yw-1;	//cout<<'\n'<<'\n';
		if(now_yw>n){
			cout<<b<<" ";
			continue;
		}
		//cout<<b<<" "<<y<<" "<<t<<" "<<now_yw<<'\n';
		while(1){
			//cout<<now_zw<<" "<<now_yw<<'\n';
			if(b<a[now_yw]&&b<a[now_zw]){
				cout<<b<<" ";
				break;
			}
			if(flag==0){
				bool tim=0;
				while(1){
					int l=now_yw;
					int r=n;
					while(l<r){
						if(l+1==r){
							if(max(a[r],a[l])<=b&&t>=x[r]-y) l=r;
							break;
						}
						if(query(1,1,n,now_yw,mid)>b||t<x[mid]-y) r=mid-1;
						else l=mid;
					}
					//cout<<'\n'<<l<<'\n';
					if(a[l]>b||t<x[l]-y||(l==n&&b>=a[n])){
						
						if(t<x[l]-y||(l==n&&b>=a[n])) tim=1;
						if(l==n&&b>=a[n]&&x[n]-y<=t){
							b+=qj[n]-qj[now_yw-1];
						}//cout<<'s'<<" "<<tim<<'\n';
						t=t-(x[l]-y),y=x[l];
						flag=1;
						cs++;break;
						//cout<<tim<<'\n';
					}
					//cout<<'s';
					b+=qj[l]-qj[now_yw-1];
					now_yw=l+1;
					cs=0;
				}
				if((now_yw==n&&b>=a[n])||tim){
					cout<<b<<' ';
					break;
				}
			}else{
				//cout<<'s'<<'\n';
				bool tim=0;
				while(1){
					int l=1;
					int r=now_zw;
				//	cout<<now_zw<<'\n';
					while(l<r){//cout<<l<<" "<<r<<'\n';
						if(query(1,1,n,mid,now_zw)>b||t<y-x[mid]) l=mid+1;
						else r=mid;
					}//cout<<'s'<<'\n';
					//cout<<'\n'<<b<<" "<<y<<" "<<t<<" "<<now_zw<<'\n';
					//cout<<l<<'\n';
					if(a[l]>b||t<y-x[l]||(l==1&&b>=a[1])){
						if(t<x[l]-y||(l==1&&b>=a[1])) tim=1;
						if(l==1&&b>=a[1]&&y-x[1]<=t){
							b+=qj[now_zw];
						}
						//cout<<'s'<<" "<<tim<<'\n';
						t=t-(y-x[l]),y=x[l];
						flag=0;
						cs++;break;
					}
					b+=qj[now_zw]-qj[l-1];
					//cout<<b<<'\n';
					now_zw=l-1;
					cs=0;
				}
				if((now_zw==1&&b>=a[1])||tim){
					cout<<b<<' ';
					break;
				}
			}
			if(cs==2){
				cout<<b<<' ';
				break;
			}
		}
	}
	return ;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve(),cout<<'\n';
	return 0;
}