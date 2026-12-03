#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int pos1,pos2,lp,rp,dir,c,t,n,q,a[N],x[N],d1[N<<2],d2[N<<2],pre[N],suf[N],b,y,tim;
void update1(int l,int r,int x,int y,int p){
	if(l==r){
		d1[p]=y;
		return;
	}
	int mid=l+r>>1;
	if(x<=mid)update1(l,mid,x,y,p*2);
	else update1(mid+1,r,x,y,p*2+1);
	d1[p]=max(d1[p*2],d1[p*2+1]);
}
void update2(int l,int r,int x,int y,int p){
	if(l==r){
		d2[p]=y;
		return;
	}
	int mid=l+r>>1;
	if(x<=mid)update2(l,mid,x,y,p*2);
	else update2(mid+1,r,x,y,p*2+1);
	d2[p]=max(d2[p*2],d2[p*2+1]);
}
void query1(int l,int r,int x,int y,int p){
//	cout<<':'<<l<<' '<<r<<' '<<x<<'\n';
	if(x<=l){
		if(d1[p]<=y){
			pos1=r;
			return;
		}
		if(l==r)return;
	}
	int mid=l+r>>1;
	if(x<=mid){
		query1(l,mid,x,y,p*2);
		if(pos1==mid)query1(mid+1,r,x,y,p*2+1);
	}else{
		query1(mid+1,r,x,y,p*2+1);
	}
	return;
}
void query2(int l,int r,int x,int y,int p){
	if(r<=x){
		if(d2[p]<=y){
			pos2=l;
			return;
		}
		if(l==r)return;
	}
	int mid=l+r>>1;
	if(mid+1<=x){
		query2(mid+1,r,x,y,p*2+1);
		if(pos2==mid+1)query2(l,mid,x,y,p*2);
	}else{
		query2(l,mid,x,y,p*2);	
	}
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
		suf[n+1]=0;
		for(int i=n;i>=1;i--)suf[i]=suf[i+1]+a[i];
		for(int i=1;i<=n;i++){
			update1(1,n,i,a[i]-pre[i-1],1);
		}
		for(int i=n;i>=1;i--){
			update2(1,n,i,a[i]-suf[i+1],1);
		}
		while(q--){
			cin>>b>>y>>tim;
			dir=1;
			rp=upper_bound(x+1,x+n+1,y)-x;
			lp=rp-1;
			int np;
			pos1=pos2=0;
			while(tim>=0){
//				cout<<tim<<':'<<lp<<' '<<rp<<'-'<<dir<<'\n';
				if(dir==1){
					if(rp==n+1)break;
					pos1=-1;
					query1(1,n,rp,b-pre[rp-1],1); 
					if(pos1==-1){
						tim-=abs(y-x[rp]);
						y=x[rp];
						dir=2;
					}else{
						if(tim>=abs(x[pos1]-y)){
							tim-=abs(x[pos1]-y);
							dir=2;
							b+=pre[pos1]-pre[rp-1];
							y=x[pos1];
							rp=pos1+1;
							if(rp==n+1)break;
						}else{
							int l=rp,r=pos1,mid,pos=-1;
							while(l<=r){
								int mid=l+r>>1;
								if(tim>=abs(x[mid]-y)){
									pos=mid;
									l=mid+1;
								}else r=mid-1;
							}
							if(pos!=-1)b+=pre[pos]-pre[rp-1];
							break;
						}
					}
				}else{
					if(lp==0)break;
					pos2=-1;
					query2(1,n,lp,b-suf[lp+1],1);
					if(pos2==-1){
						tim-=abs(y-x[lp]);
						y=x[lp];
						dir=1;
					}else{
						if(tim>=abs(x[pos2]-y)){
							tim-=abs(x[pos2]-y);
							dir=1;
							b+=suf[pos2]-suf[lp+1];
							y=x[pos2];
							lp=pos2-1;
							if(lp==0)break;
						}else{
							int l=pos2,r=lp,mid,pos=-1;
							while(l<=r){
								int mid=l+r>>1;
								if(tim>=abs(x[mid]-y)){
									pos=mid;
									r=mid-1;
								}else l=mid+1;
							}
							if(pos!=-1)b+=suf[pos]-suf[lp+1];
							break;
						}
					}
				}
				if(pos1==-1&&pos2==-1)break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100
*/
