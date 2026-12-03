#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+9;
int n,q;
int a[N],x[N];
ll s[N],nd[N];
struct tree{
	ll val;
	bool lzy;
}tr[N*4];
void build(int p,int l,int r){
	tr[p].val=tr[p].lzy=0;
	if(l==r){
		tr[p].val=a[l];
		tr[p].lzy=0;
		return;
	}
	int mid=(l+r)/2;
	build(p*2,l,mid);build(p*2+1,mid+1,r);
	tr[p].val=tr[p*2].val+tr[p*2+1].val;
}
void p_d(int p){
	if(tr[p].lzy){
		tr[p*2].lzy=tr[p*2+1].lzy=1;
		tr[p*2].val=tr[p*2+1].val=0;
		tr[p].lzy=0;
	}
}
void c(int p,int l,int r,int L,int R){
	if(L>R)return;
	if(L<=l&&r<=R){
		tr[p].val=0;tr[p].lzy=1;
		return;
	}
	p_d(p);
	int mid=(l+r)/2;
	if(L<=mid)c(p*2,l,mid,L,R);
	if(mid<R)c(p*2+1,mid+1,r,L,R);
	tr[p].val=tr[p*2].val+tr[p*2+1].val;
}
ll f(int p,int l,int r,int L,int R){
//	cout<<l<<" "<<r<<"\n";
	if(L>R)return 0;
	if(L<=l&&r<=R){
//		cout<<p<<" ";
//		cout<<tr[p].val<<" ";
		return tr[p].val;
	}
	p_d(p);
	int mid=(l+r)/2;
	ll s=0;
	if(L<=mid)s+=f(p*2,l,mid,L,R);
	if(mid<R)s+=f(p*2+1,mid+1,r,L,R);
	return s;
}
void clear(){
	for(int i=1;i<=n*4;i++)tr[i].val=tr[i].lzy=0;
}
void run(ll b,int nw,ll R,int q){
	int l=1,r=n,res=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(nd[mid]>b||x[mid]-nw>R)r=mid-1;
		else l=mid+1,res=mid;
	}
//	cout<<res<<" ";
	cout<<s[res]+b;
	if(q!=0)cout<<" ";	
}
void solve(int id,int C){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	s[0]=0;
	for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++){
		nd[i]=max(nd[i-1],a[i]-s[i-1]);
	}
	for(int i=1;i<=n;i++)cin>>x[i];
//	if(id==297){
//		cout<<n<<" "<<q<<"\n";
//		for(int i=1;i<=n;i++)cout<<a[i]<<" ";
//		cout<<endl;
//		for(int i=1;i<=n;i++)cout<<x[i]<<" ";
//		cout<<endl;
//	}
//	int a,b,c;
//	for(int i=1;i<=q;i++){
//		cin>>a>>b>>c;
//		if(id==297)cout<<a<<" "<<b<<' '<<c<<"\n";
//	}
	ll b=0;
	int nw=0;
	ll R=0;
	while(q--){
		cin>>b>>nw>>R;
		if(15<=C&&C<=17){
			run(b,nw,R,q);
			continue;
		}
		build(1,1,n);
//		cout<<f(1,1,n,2,2)<<"\n";
		int wh=upper_bound(x+1,x+1+n,nw)-x;
		if(wh==n+1){
			cout<<b;
			if(q!=0)cout<<" ";
			continue;
		}
		if(x[wh]-nw>R){
			cout<<b;
			if(q!=0)cout<<" ";
			continue;
		}
//		cout<<R<<" ";
		R=R-(x[wh]-nw);
		nw=wh;
		int fl=1;
		if(a[wh]<=b){
			b+=a[wh];
			c(1,1,n,wh,wh);	
		}
		else fl=0;
		int res=-1;
		int lst0=-1,lst1=-1;
//		cout<<b<<"\n";
		while(R){
//			if(q==0)cout<<R<<" "<<b<<"\n";
			if(fl==0){
				if(lst0>b){
					break;
				}
			}
			else if(lst1>b)break;
			if(fl){
				res=-1;
				for(int i=nw+1;i<=n;i++){
					if(b+f(1,1,n,nw+1,i-1)<a[i]||R<x[i]-x[nw]){
						res=i;
						break;
					}
				}
				if(res==-1){
					b=b+f(1,1,n,nw+1,n);
					break;
				}
//				cout<<res<<" "<<nw<<"\n";
				R=R-(x[res]-x[nw]);
//				cout<<f(1,1,n,nw+1,res-1)<<"\n";
				b=b+f(1,1,n,nw+1,res-1);
				c(1,1,n,nw+1,res-1);
				lst1=a[res];
				nw=res;
			}
			else{
				res=-1;
				for(int i=nw-1;i>=1;i--){
					if(b+f(1,1,n,i+1,nw-1)<a[i]||R<x[nw]-x[i]){
						res=i;
						break;
					}
				}
				if(res==-1){
					b=b+f(1,1,n,1,nw-1);
					break;
				}
//				cout<<res<<"\n";
				R=R-(x[nw]-x[res]);
//				if(q==0)cout<<f(1,1,n,4,5)<<" ";
				b=b+f(1,1,n,res+1,nw-1);
				c(1,1,n,res+1,nw-1);
				lst0=a[res];
				nw=res;
			}
			if(R<0)R=0;
			fl=fl^1;
		}
		cout<<b;
		if(q!=0)cout<<" ";
	}
	cout<<"\n";
	clear(); 
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int C,T;
	cin>>C>>T;
	int tt=0;
	while(T--){
//		cout<<tt<<" ";
		solve(++tt,C);
//		if(tt==72)break;
	}
	return 0;
}
/*
15 1
6 3
1 2 3 4 8 9
1 2 4 6 8 10
1 0 7
1 0 1000
1 0 10
*/
