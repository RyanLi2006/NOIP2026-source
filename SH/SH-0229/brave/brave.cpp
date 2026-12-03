#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T,n,q,b,y,r,lp,rp,lx,rx;
struct mob{
	int a,x;
}mw[N];
bool cmp(mob x,mob y){
	return x.x<y.x;
}
int fd(int l,int r,int x){
	int mid;
	if(mw[r].x<x)return r;
	if(mw[l].x>x)return l-1;
	while(l<r-1){
		//cout<<l<<" "<<r<<"\n";
		mid=(l+r)>>1;
		if(mw[mid].x<x){
			l=mid;
			continue;
		}
		if(mw[mid].x>x){
			r=mid;
			continue;
		}
		return mid;
	}
	return l;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		//memset(vis,0,sizeof(vis));
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>mw[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>mw[i].x;
		}
		//cout<<fd(1,n,y);
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			lx=fd(1,n,y);
			rx=lx+1;
			if(mw[lx].x==y){
				lx--;
				rx--;
			}
			lp=mw[lx].x;
			rp=mw[rx].x;
			//cout<<lx<<" "<<rx<<"\n";
			while(r>=0&&(mw[rx].a<=b||mw[lx].a<=b)){
				while(mw[rx].a<=b&&rp-y<=r&&rx<=n){
					r-=rp-y;
					y=rp;
					b+=mw[rx].a;
					rx++;
					rp=mw[rx].x;
					
				}
				if(rx>n||rp-y>r)break;
				//cout<<rp<<"iii"<<y<<"\n";
				if(mw[rx].a>b){
					r-=rp-y;
					y=rp;
				}
				
				//break;break;break;break;break;break;break;break;
				while(mw[lx].a<=b&&y-lp<=r&&lx>0){
					r-=y-lp;
					y=lp;
					b+=mw[lx].a;
					lx--;
					lp=mw[lx].x;
				}
				if(lx<1||y-lp>r)break;
				if(mw[lx].a>b){
					r-=y-lp;
					y=lp;
				}
				
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	
	return 0; 
} 

/*

fc brave.out brave6.ans

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/


