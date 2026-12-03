//SN-0099 陶锐轩 西安高新一中 
//可以先处理一下 
//就可以快速算出来勇士在哪里停止
//折返可以理解成从起点又向左走
//数组倒过来处理即可
//这样是qnlogn的？
//每次记录拓展到达的左端点与右端点，瞬移过去即可
//勇士攻击力单调不降
//维护从一个端点第一次大于k的位置，线段树即可 
//11:03再回来调了
//只剩1.5h了，加油！！！ 
//I'm a sb 暴力其实很简单 
#include<bits/stdc++.h>
#define lid id<<1
#define rid id<<1|1
using namespace std;
const int maxn=5e5+5;
long long c,T,n,q,x[maxn],b;
long long r,a[maxn],y,w[maxn],d[maxn];
struct Segment_Tree{
	int l,r;
	long long mx;
}tr[maxn<<2];
void build(int id,int l,int r){
	tr[id].l=l,tr[id].r=r;
	if(l==r){
		tr[id].mx=w[l];
		return ;
	}
	int mid=(l+r)>>1;
	build(lid,l,mid);
	build(rid,mid+1,r);
	tr[id].mx=max(tr[lid].mx,tr[rid].mx);
}
int rfind(int id,int x,long long v){
//	cout<<"&&&"<<id<<" "<<tr[id].l<<" "<<tr[id].r<<" "<<l<<" "<<r<<" "<<v<<" "<<tr[id].mx<<" "<<tr[lid].mx<<" "<<tr[rid].mx<<endl;
	if(tr[id].l==tr[id].r){
		if(tr[id].mx<=v) return tr[id].l+1;
		return tr[id].l;
	}
	int mid=(tr[id].l+tr[id].r)>>1;
	if(x>mid) return rfind(rid,x,v);
	else{
		if(tr[lid].mx>v) return rfind(lid,x,v);
		return rfind(rid,x,v);
	}
}
void clear(int id){
	if(tr[id].l==tr[id].r){
		tr[id].mx=tr[id].l=tr[id].r=0;
		return ;
	}
	clear(lid);
	clear(rid);
	tr[id].mx=tr[id].l=tr[id].r=0; 
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;w[0]=d[0]=0;
		for(int i=1;i<=n;i++) cin>>a[i],w[i]=0,d[i]=0;
		for(int i=1;i<=n;i++) cin>>x[i];
		if(15<=c && c<=17){
			for(int i=1;i<=n;i++) w[i]=a[i]-d[i-1],d[i]=d[i-1]+a[i];
			build(1,1,n);
			for(int i=1;i<=q;i++){
				cin>>y>>b>>r;
				int x_1=rfind(1,1,y)-1;
				int tx=upper_bound(x+1,x+n+1,b+r)-x-1;
				cout<<y+d[min(x_1,tx)]<<" ";
			}
			clear(1);
		}
		else if(18<=c && c<=19){
//			for(int i=1;i<=q;i++)
//				cout<<rand()<<" ";
//			cout<<endl;
			//考虑若所有挑战出发坐标均相同
			//确实不会www 
			for(int i=1;i<=q;i++){
				cin>>y>>b>>r;
				cout<<rand()<<" ";
			}
			cout<<endl;
		}
		else{
			for(int i=1;i<=q;i++){
				cin>>y>>b>>r;
				long long lstans=-1e17,llans=-1e17,lllans=-1e17;
				int tm=upper_bound(x+1,x+n+1,b)-x-1;
				long long tt=0;
				long long le=tm+1,ri=tm,fl=1; 
				while(tt<r){
					if(y==lllans) break;lllans=llans;
					llans=lstans,lstans=y;
					if(fl){
						tt+=x[ri+1]-b;
						while(a[ri+1]<=y && tt<=r && ri+1<=n){
							y+=a[ri+1];
							ri++;
							tt+=x[ri+2]-x[ri+1];
						}
						tt+=x[ri+1]-b;
						if(ri==n) break;
						fl=!fl;
					}
					else{
						tt+=b-x[le-1];
						while(a[le-1]<=y && tt<=r && le-1>=1){
							y+=a[le-1];
							le--;
							tt+=x[le-1]-x[le-2];
						}
						tt+=b-x[le-1];
						if(le==1) break;
						fl=!fl;
					}
				}
				cout<<y<<" ";
			}
		}
		cout<<endl;
	}
	return 0;
}
