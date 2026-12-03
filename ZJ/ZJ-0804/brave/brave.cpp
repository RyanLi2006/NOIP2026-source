#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e5+10;
int c,t,n,q,a[N],x[N],b,y,r,pre[N],ans[N];
struct node{
	int b,y,r,id;
}qry[N];
int cmp(node x,node y){
	return x.b<y.b;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c>=15&&c<=17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>a[i];
			for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
			for(int i=1;i<=n;i++)cin>>x[i];
			for(int i=1;i<=q;i++){
				cin>>qry[i].b>>qry[i].y>>qry[i].r;
				qry[i].id=i;
			}
			sort(qry+1,qry+q+1,cmp);
			int r=1;
			for(int i=1;i<=q;i++){
				while(r<=n){
					if(qry[i].b+pre[r-1]>=a[r])r++;
					else break;
				}
				if(qry[i].r<x[1]-qry[i].y){
					ans[qry[i].id]=qry[i].b;
					continue;
				}
				if(qry[i].b<a[1]){
					ans[qry[i].id]=qry[i].b;
					continue;
				}
				int ll=1,rr=r-1,res=1;
				while(ll<=rr){
					int mid=ll+rr>>1;
					if(x[mid]-qry[i].y<=qry[i].r){
						res=mid;
						ll=mid+1;
					}
					else rr=mid-1;
				}
				ans[qry[i].id]=qry[i].b+pre[res];
			}
			for(int i=1;i<=q;i++)cout<<ans[i]<<" ";
			cout<<endl;
		}
		return 0;
	}
	while(t--){
		cin>>n>>q;
		int mx=0,sum=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			mx=max(mx,a[i]);
			sum+=a[i];
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		int lastans;
		while(q--){
			cin>>b>>y>>r;
			int id=lower_bound(x+1,x+n+1,y)-x,ll=id-1,rr=id,nxt=1;
			if(id>n){
				cout<<b<<" ";
				continue;
			}
			if(r<x[id]-y){
				cout<<b<<" ";
				continue;
			}
			r-=x[id]-y;
			while(1){
				if(b>=mx)break;
				if(b>=a[id]){
					b+=a[id];
					int lst=id;
					id+=nxt;
					if(id>n||id<1)break;
					r-=llabs(x[lst]-x[id]);
					if(r<0)break;
					ll=min(ll,id);
					rr=max(rr,id);
				}
				else{
					if(b<a[ll]&&b<a[rr])break;
					else{
						int lst=id;
						id=ll+rr-id;
						if(id<1||id>n)break;
						r-=llabs(x[lst]-x[id]);
						if(r<0)break;
						nxt=-nxt;
					}
				}
			}
			if(id<1||id>n){
				cout<<b<<" ";
				continue;
			}
			if(r==0&&b<mx||r<0){
				cout<<b<<" ";
				continue;
			}
			if(b>=mx){
				if(nxt==1){
					int ll=id,rr=n,res=id;
					while(ll<=rr){
						int mid=ll+rr>>1;
						if(x[mid]-x[id]<=r){
							res=mid;
							ll=mid+1;
						}
						else rr=mid-1;
					}
					b+=pre[min(res,n)]-pre[id-1];
				}
				else{
					int ll=1,rr=id,res=id;
					while(ll<=rr){
						int mid=ll+rr>>1;
						if(x[id]-x[mid]<=r){
							res=mid;
							rr=mid-1;
						}
						else ll=mid+1;
					}
					b+=pre[id]-pre[max(0ll,res-1)];
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
