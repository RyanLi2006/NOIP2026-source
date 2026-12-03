#include<bits/stdc++.h>
#define int long long
#define ls (p<<1)
#define rs ((p<<1)+1)
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
const int N=5e5+10;
int n,q,x[N],a[N],t1[N<<2],t2[N<<2],c,T;
int qzh[N],hzh[N]; 
void build1(int p,int l,int r){
	if(l==r){
		t1[p]=a[l]-qzh[l-1];
		return;
	}int mid=l+r>>1;
	build1(ls,l,mid);
	build1(rs,mid+1,r);
	t1[p]=max(t1[ls],t1[rs]);
}

void build2(int p,int l,int r){
	if(l==r){
		t2[p]=a[l]-hzh[l+1];
		return;
	}int mid=l+r>>1;
	build2(ls,l,mid);
	build2(rs,mid+1,r);
	t2[p]=max(t2[ls],t2[rs]);
}
int query1(int p,int l,int r,int x,int y){
	if(x<=l&&r<=y){
		return t1[p];
	}int mid=l+r>>1,res=LONG_LONG_MIN;
	if(x<=mid) res=max(res,query1(ls,l,mid,x,y));
	if(y>mid) res=max(res,query1(rs,mid+1,r,x,y));
	return res;
}
int query2(int p,int l,int r,int x,int y){
	if(x<=l&&r<=y){
		return t2[p];
	}int mid=l+r>>1,res=LONG_LONG_MIN;
	if(x<=mid) res=max(res,query2(ls,l,mid,x,y));
	if(y>mid) res=max(res,query2(rs,mid+1,r,x,y));
	return res;
}
void init(){
	qzh[0]=0;
	rep(i,1,n){
		qzh[i]=qzh[i-1]+a[i];
	}hzh[n+1]=0;
	per(i,n,1){
		hzh[i]=hzh[i+1]+a[i];
	}
	build1(1,1,n);
	build2(1,1,n);
}
void solve(int b,int y,int r){
	if(y>x[n]||y+r<x[1]){
		cout<<b<<" ";
		return;
	}
	int fa=1;
	int tl=lower_bound(x,x+n,y)-x-1;
	int tr=lower_bound(x,x+n,y)-x-1;
	if(y<x[1]) tl=0,tr=0;
	while(r>0){
	    //cout<<"test:"<<"l:"<<tl<<" "<<"r:"<<tr<<" y:"<<y<<" r:"<<r<<" 向 "<<fa<<'\n';
		if(fa==1){
		    if(tr==n) break;
			if(query1(1,1,n,tr+1,n)+qzh[tl]<=b){
				//cout<<tr+1<<" "<<n<<" "<<query1(1,1,n,tr+1,n)+qzh[tl]<<'\n';////
				int ny=x[n];
				if(ny-y>=r){
					tr=upper_bound(x+1,x+n,y+r)-x-1;r=0;
				}else{
					r-=ny-y;y=ny;
					tr=n;fa=2;
				}break;
			}
			int r1=tr+1,r2=n;
			while(r1<=r2){
				int mid=r1+r2>>1;
				if(query1(1,1,n,tr+1,mid)+qzh[tl]>b) r2=mid-1;
				else r1=mid+1;
			}if(query1(1,1,n,tr+1,r1)+qzh[tl]<=b) r1++;
			int ny=x[r1];
			if(ny-y>r){
				tr=upper_bound(x+1,x+r1,y+r)-x-1;r=0;
				fa=2;
			}else{
				r-=ny-y;y=ny;
				//cout<<r1<<" "<<a[r1]<<'\n';cout<<tl<<'\n';
				if(query1(1,1,n,tr+1,r1)+qzh[tl]<=b) tr=r1;
				else tr=r1-1;
				fa=2;
			}
		}else if(fa==2){
			if(tl==0) break;
			if(query2(1,1,n,1,tl)+hzh[tr+1]<=b){
				int ny=x[1];
				if(y-ny>=r){
					tl=lower_bound(x+1,x+n,y-r)-x-1;r=0;
				}else{
					r-=y-ny;y=ny;
					tl=0;fa=1;
				}break;
			}
			int l1=1,l2=tl;
			while(l1<=l2){
				int mid=l1+l2>>1;
				if(query2(1,1,n,mid,tl)+hzh[tr+1]>b) l2=mid-1;
				else l1=mid+1;
			}if(query2(1,1,n,l2,tl)+hzh[tr+1]<=b) l2--;
			int ny=x[l2];
			if(y-ny>=r){	
				tl=lower_bound(x+l2,x+n,y-r)-x-1;r=0;
				fa=1; 
			}else{
			    //cout<<l1<<" "<<l2<<" "<<tl<<" "<<tr<<'\n';///
				r-=y-ny;y=ny;
				tl=l2;fa=1;
			}
		}int nw=qzh[tr]-qzh[tl]+b;
		if(nw<a[tl]&&nw<a[tr+1]){
			break;
		}		
	}
	//cout<<"test:"<<"l:"<<tl<<" "<<"r:"<<tr<<" y:"<<y<<" r:"<<r<<" 向 "<<fa<<'\n';
	cout<<qzh[tr]-qzh[tl]+b<<" ";
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
    	cin>>n>>q;
    	rep(i,1,n) cin>>a[i];a[n+1]=0;
    	rep(i,1,n) cin>>x[i];
    	init();
    	rep(i,1,q){
    		int b,y,r;
    		cin>>b>>y>>r;
    		solve(b,y,r);
		}cout<<'\n';
	}
	return 0;
}
//1 结论 只会转 log 次 吃掉的范围是 一个区间 
//做法 二分每次转的位置 线段树维护二分 
/*
0 1
6 6
105351976 7557319 680074124 834525542 747710729 903516589
-264701108 -264701090 -264701075 -264701070 -264701058 -264701052
940570788 -264701049 599
147539664 -264701118 176
248049373 -264701084 797
418923343 -264701047 921
815654401 -264701122 358
510477824 -264701085 463

5 5 5 4 5 6
*/
