#include<bits/stdc++.h>
using namespace std;
using ll =long long;
const int N=5e5+5;
ll a[N],x[N];
ll lmx[N],rmx[N];
//ll 
struct query{
	ll b,y,r;
//	ll id;
	bool operator < (const query& q) const{
		return b<q.b;
	}
}q[N];
ll b[N],y[N];
ll r[N];
ll pa[N],c[N],pmc[N];
int C;
int n,Q;
void solveA(){
	for(int i=1;i<=n;i++){
		lmx[i]=max(lmx[i-1],a[i]);	
	}
	for(int i=n;i>=1;i--){
		rmx[i]=max(rmx[i+1],a[i]);	
	}
	for(int i=1;i<=n;i++){
		pa[i]=pa[i-1]+a[i];
	}
	for(int i=1;i<=Q;i++){
		int ty=q[i].y,tp=lower_bound(x+1,x+n+1,q[i].y)-x;
		int tow_=1;
		int le=tp-1,ri=tp;
		ll tpb=q[i].b,tpr=q[i].r;
		while(tpr>0){
			if(a[le]>tpb&&a[ri]>tpb)	break;
			if(tow_==1){
				if(ri>n)	break;
				if(x[ri]-ty>tpr)	break;
				
				if(tpb>=rmx[ri]){
					int er=upper_bound(x+1,x+n+1,ty+tpr)-x-1;
					tpb+=pa[er]-pa[ri-1];
					break;
				}
				
				tpr-=x[ri]-ty;
				ty=x[ri];
					
				if(tpb>=a[ri]){				
					tpb+=a[ri];
					ri++;		
				}
				else{
					tow_=0;
				}
			}
			else{
				if(le<1)	break;
				if(ty-x[le]>tpr)	break;
				
				if(tpb>=lmx[le]){
					int el=lower_bound(x+1,x+n+1,ty-tpr)-x;
					tpb+=pa[le]-pa[el-1];
					break;
				}
				
				tpr-=ty-x[le];
				ty=x[le];
				
				if(tpb>=a[le]){		
					tpb+=a[le];
					le--;
				}
				else{
					tow_=1;
				}
			}
		}
		cout<<tpb<<" ";
	}
	cout<<'\n';
}
void solveC(){
	for(int i=1;i<=n;i++){
		pa[i]=pa[i-1]+a[i];
		c[i]=a[i]-pa[i-1];
		pmc[i]=max(pmc[i-1],c[i]);
	}
	for(int i=1;i<=Q;i++){
		int er1=upper_bound(x+1,x+n+1,q[i].y+q[i].r)-x-1;
		int er2=upper_bound(pmc+1,pmc+n+1,q[i].b)-pmc-1;
		int er=min(er1,er2);
		cout<<q[i].b+pa[er]<<" ";
	}
	cout<<'\n';
}
//struct node{
//	int lq,rq;
//	int le,ri,tow_;
//	ll ty,tpr,tpb;
//	int ls,rs;
//};
//void solveD(){
//	for(int i=1;i<=n;i++){
//		pa[i]=pa[i-1]+a[i];
//		c[i]=a[i]-pa[i-1];
//		d[i]=a[i]-(pa[n]-pa[i]);
//	}
//	sort(q+1,a+n+1);
//	vector<node>tr;
//	int s=lower_bound(x+1,x+n+1,q[i].y)-x;
//	tr.push_back({1,Q,s-1,s,1,q[1].y,0,0,0,0});
//	int i=0;
//	while(i<tr.size()){
//		int lq=tr[i].lq,rq=tr[i].rq;
//		int le=tr[i].le,ri=tr[i].ri,tow_=tr[i].tow_;
//		ll ty=tr[i].ty,tpr=tr[i].tpr,tpb=tr[i].tpb;
//		
//		
//		if(tow_==1){
//			if(c[ri]+pa[le]>b[rq])	continue;
//			if(ri>n)	continue;
//			tpr+=x[ri]-ty;
//			ty=x[ri];
//			if(c[ri]+pa[le]<=b[lq]){
//				tr[i].ls=tr.size();
//				tr.push_back({lq,rq,le,ri+1,1,ty,tpr,tpb+a[ri],0,0});
//			}
//			else{
//				int mid=lower_bound(b+lq,b+rq+1,c[ri]+pa[le])-b;
//				tr[i].ls=tr.size();
//				tr.push_back({lq,mid-1,le,ri,0,ty,tpr,tpb,0,0});
//				tr[i].rs=tr.size();
//				tr.push_back({mid,rq,le,ri+1,1,ty,tpr,tpb+a[ri],0,0});
//			}
//		}
//		else{
//			ll lim=d[le]+(pa[n]-pa[ri-1]);
//			if(lim>b[rq])	continue;
//			if(le<1)	continue;
//			tpr+=ty-x[le];
//			ty=x[le];
//			if(lim<=b[lq]){
//				tr[i].ls=tr.size();
//				tr.push_back({lq,rq,le-1,ri,0,ty,tpr,tpb+a[le],0,0});
//			}
//			else{
//				int mid=lower_bound(b+lq,b+rq+1,lim)-b;
//				tr[i].ls=tr.size();
//				tr.push_back({lq,mid-1,le,ri,1,ty,tpr,tpb,0,0});
//				tr[i].rs=tr.size();
//				tr.push_back({mid,rq,le-1,ri,0,ty,tpr,tpb+a[le],0,0});
//			}
//		}
//		
//		i++;
//	}
//	
//}
void solve(){
	
	cin>>n>>Q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int i=1;i<=Q;i++){
		cin>>q[i].b>>q[i].y>>q[i].r;
//		q[i].id=i;
	}
	if(C>=15&&C<=19){//15-17
		solveC(); 	
	} 
	else{
		solveA();
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T;
	cin>>C>>T;
	while(T--)
		solve();


	return 0;
}

