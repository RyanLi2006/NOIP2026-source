#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
struct node{
	long long w,x;
};
node a[501010];
struct edge{
	long long b,y,r;
	int id;
	bool operator<(const edge tt)const{
		return b<tt.b;
	} 
};
edge kk[501010];
long long dis[501010];
long long qian[501010];
int check(int pos,int ti,int r){
	int l=1;
	int mid=l+(r-l)/2;
	int ans=1;
	while(l<=r){
		mid=l+(r-l)/2;
		if(dis[mid]-pos<=ti){
			ans=mid;
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return ans;
}
int shu[501010];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].w;
			qian[i]=qian[i-1]+a[i].w;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
			dis[i]=a[i].x;	
		}
		if(c==15||c==16||c==17){
			for(int i=1;i<=q;i++){
				cin>>kk[i].b>>kk[i].y>>kk[i].r;	
				kk[i].id=i;
			}
			sort(kk+1,kk+1+q);
			int r=1;
			for(int i=1;i<=q;i++){
				if(dis[1]-kk[i].y>kk[i].r){
					shu[kk[i].id]=kk[i].b;
					continue;
				}
				if(dis[r]-kk[i].y>kk[i].r){
					int wei=check(kk[i].y,kk[i].r,r);
					shu[kk[i].id]=kk[i].b+qian[wei];
					continue;
				}
				int ti=kk[i].r-(dis[r-1]-kk[i].y);
				int now=dis[r-1];
				int g=kk[i].b+qian[r-1];
				if(r==1){
					ti=kk[i].r;
					now=kk[i].y;
					g=kk[i].b;
				}
				while(qian[r-1]+kk[i].b>=a[r].w&&r<=n){
					ti-=(dis[r]-now);
					now=dis[r];
					if(ti<0){
						break;
					}
					g+=a[r].w;
					r++;
				}
				shu[kk[i].id]=g;
			}
			for(int i=1;i<=q;i++){
				cout<<shu[i]<<" ";
			}
			cout<<"\n";
			return 0;
		}
		for(int k=1;k<=q;k++){
			int b,y,r;
			cin>>b>>y>>r;
			if(y>dis[n]){
				cout<<b<<" ";
				continue;
			}
			int pos=lower_bound(dis+1,dis+1+n,y)-dis;
			long long zuo=pos-1,you=pos;
			long long now=y,g=b,ti=r;
			int fang=0;
			int ci=0;
			while(ti>0){
				if(fang==0){
					if(a[you].w<=g){
						ci=0;
						ti-=abs(now-a[you].x);
						now=a[you].x;
						if(ti<0){
							break;
						}
						g+=a[you].w;	
						if(you==n){
							break;
						}
						you++;
					}else{
						fang=1;
						ti-=abs(now-a[you].x);
						now=a[you].x;
						if(ti<0){
							break;
						}
						ci++;
						if(ci>2){
							break;
						}
					}
				}else{
					if(zuo<=0){
						break;
					}
					if(a[zuo].w<=g){
						ci=0;
						ti-=abs(now-a[zuo].x);
						now=a[zuo].x;
						if(ti<0){
							break;
						}
						g+=a[zuo].w;
						if(zuo==1){
							break;
						}
						zuo--;	
					}else{
						fang=0;
						ti-=abs(now-a[zuo].x);
						now=a[zuo].x;
						if(ti<0){
							break;
						}
						ci++;
						if(ci>2){
							break;
						}
					}
				}
			}
			cout<<g<<" ";
		}
		cout<<"\n";
	}
	return 0;
}