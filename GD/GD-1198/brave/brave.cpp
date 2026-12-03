#include<bits/stdc++.h>
#define int long long
using namespace std;
using ll=long long;
int c,t;
int n,q;
int a[500005];
int x[500005];
ll pv[500005][25];
ll nt[500005][25];
ll sum[500005];
int lg[500005];
ll _(int x,int y){
	if(x>y) return 0;
	return sum[y]-sum[x-1];
}
ll _nt(int x,int y){
	if(x>y) return 0;
	int k=lg[y-x+1];
//	cout<<"		"<<max(nt[x][k],nt[y-(1<<k)+1][k])<<" "<<_(1,x-1)<<"\n";
	return max(nt[x][k],nt[y-(1<<k)+1][k])+_(1,x-1);
}
ll _pv(int x,int y){
	if(x>y) return 0;
	int k=lg[y-x+1];
	return max(pv[x][k],pv[y-(1<<k)+1][k])+_(y+1,n);
}
int query(int b,int pos,int l,int r){
	int st=l;
	while(l<r){
		int mid=(l+r+1)/2;
//		cout<<"		"<<mid<<" "<<_nt(st,mid)<<"\n";
		if(b>=_nt(st,mid)&&pos>=x[mid]) l=mid;
		else r=mid-1;
	}
	return l;
}
int Query(int b,int pos,int l,int r){
	int st=r;
	while(l<r){
		int mid=(l+r)/2;
		if(b>=_pv(mid,st)&&pos<=x[mid]) r=mid;
		else l=mid+1;
	}
	return l;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	for(int i=2;i<=500003;i++) lg[i]=lg[i>>1]+1;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int i=0;i<=lg[n];i++)
			for(int j=1;j+(1<<i)-1<=n;j++){
				if(i==0){
					pv[j][i]=a[j]-_(j+1,n);
					nt[j][i]=a[j]-_(1,j-1);
				}
				else{
					pv[j][i]=max(pv[j][i-1],pv[j+(1<<i-1)][i-1]);
					nt[j][i]=max(nt[j][i-1],nt[j+(1<<i-1)][i-1]);
				}
			}
		x[n+1]=1000000007;
		x[0]=-1000000007;
		while(q--){
			int y;
			ll b,r;
			cin>>b>>y>>r;
			int yy=upper_bound(x+1,x+2+n,y)-x;
			int xx=yy-1;
			int opt=1;
			while((opt==1?yy<=n:xx>=1)&&r>0&&(b>=a[xx]||b>=a[yy])){
//				cout<<b<<"-"<<y<<"-"<<r<<"--"<<xx<<"--"<<yy<<"\n";
				if(opt==1){
					if(x[yy]-y>r) break;
					if(a[yy]>b){
						r-=x[yy]-y;
						opt=-1;
						y=x[yy];
					}
					else{
						int ed=query(b,y+r,yy,n);
//						cout<<"**"<<yy<<"."<<ed<<"."<<_(yy,ed)<<"\n";
						b+=_(yy,ed);
						yy=ed+1;
						r-=x[ed+1]-y; 
						y=x[ed+1];
						opt=-1;
						if(yy>n) break;
					}
				}
				else{
					if(y-x[xx]>r) break;
					if(a[xx]>b){
						r-=y-x[xx];
						opt=1;
						y=x[xx];
					}
					else{
						int ed=Query(b,y-r,1,xx);
						b+=_(ed,xx);
						xx=ed-1;
						r-=y-x[ed-1];
//						cout<<"("<<y<<" "<<x[ed-1]<<")"<<"\n";
						y=x[ed-1];
						opt=1;
						if(xx<1) break;
					}
				}
			}
			cout<<b;
			if(q) cout<<" ";
//			cout<<"\n\n";
		}
		cout<<"\n";
//		exit(0);
	}
	return 0;
}

