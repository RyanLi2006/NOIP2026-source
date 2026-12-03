#include<bits/stdc++.h>
using namespace std;
/*
（恰好）？击败之后下一个停止的地方。
 还有个R限制呢。 
 我总感觉这题是倍增。
 但是初始击败这个限制有点恶心。。
 分块？不允许。
 特判出界，单反出界。
 则我们本质求的是 min (x+sigma l,r < al<=ar)
 和 min (x+sigma l,r < ar<=al)
 一个经典思路：枚举+扫。
 挂在线段树上是不是做完了？ 
 有r的限制上面都是错的。
 平凡分和还是挺高，写一下吧。 
*/
const int MXN(5e5+5);
int n,q; 
using ll=long long;
ll x[MXN];
ll a[MXN];
ll qzh[MXN]; 
ll premax[MXN],sufmax[MXN];
ll ap[MXN];
ll run(ll b,ll y,ll r){
	ll bl=lower_bound(x+1,x+1+n,y)-x-1;
	ll br=bl+1;
//	cerr<<bl<<" "<<br<<endl;
	ll lastl=bl,lastr=br;
//	cerr<<r<<" is r\n";
	if(bl==0){
		int l=0,R=upper_bound(x+1,x+1+n,y+r)-x-1;
//		cerr<<y+r<<endl; 
//		cerr<<x[1]<<endl;
//		cerr<<l<<" "<<R<<endl;
//		cerr<<b<<endl;
		while(l<R){
			int mid(l+R>>1);mid++;
			if(ap[mid]>b)R=mid-1;
			else l=mid;
		}
//		cerr<<b+qzh[l]<<endl; 
//		if(b==65536)exit(0); 
		return b+qzh[l];
	}
	while(1){
		if(b>=sufmax[br]){
			int finpos(upper_bound(x+1,x+1+n,y+r)-x-1);
//			cerr<<"DUBUG "<<finpos[x]<<endl;
//			cerr<<"DUBUG "<<finpos<<" "<<br<<endl;
//			exit(0); 
			return b+max(0ll,qzh[finpos]-qzh[br-1]);
		}
		for(;br<=n;br++){
			r-=(x[br]-y);
//			cerr<<r<<" is r\n";
			if(r<0)return b;
			y=x[br];
			if(b>=a[br])b+=a[br];
			else break;
		}
		if(br==n+1)return b;
		if(b>=premax[bl]){
			int finpos(lower_bound(x+1,x+1+n,y-r)-x);
			return b+max(0ll,qzh[bl]-qzh[finpos-1]);
		}
		for(;bl>0;bl--){
			r-=(y-x[bl]);
			if(r<0)return b;
			y=x[bl];
			if(b>=a[bl])b+=a[bl];
			else break;
		}
		if(bl==0)return b;
		if(bl==lastl&&br==lastr)return b;
		lastl=bl,lastr=br;
	} 
}ll qqq=0;
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++)premax[i]=max(a[i],premax[i-1]);
	sufmax[n+1]=0;
	for(int i=n;i>0;i--)sufmax[i]=max(a[i],sufmax[i+1]);
	for(int i=1;i<=n;i++){
		qzh[i]=qzh[i-1]+a[i];
		ap[i]=a[i]-qzh[i-1];
		ap[i]=max(ap[i-1],ap[i]);
	}
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		//二分能打到谁？
		cout<<run(b,y,r);
		if(q)cout<<' '; 
	}
	cout<<'\n'; 
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	// 1h 50min n^2 + ABC 60pts.
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	int cid,t;
	cin>>cid>>t;
	while(t--)solve();
} 
/*
10 19 12 30 30 35 46 48 17 22 17 1 23 45 18 27 30 7 1 7 54 17 6 14 4 14 8 45 8 6 4 27 34 1 30 59 25 3 35 27 59 37 30 1 18 8 36
10 19 12 30 30 35 46 48 17 22 17 1 23 45 18 27 30 7 1 7 54 17 6 14 4 14 8 45 8 6 4 27 34 1 30 59 25 3 35 27 59 37 30 1 18 8 36
 1 39 13 9 39 13 4 9 30 6 9 3
 1 39 13 9 39 14 4 9 30 6 9 3
1 140 9 1 89 26 31 1 33 21 24 11 31 1 1 28 1 50 9 1 32 1 31 5 1 14 40 9 34 26 25 2 31 17 44 5 21 26 54 4 140 30 26 17 45 19 21
1 140 9 1 89 26 31 1 33 21 24 11 31 1 1 28 1 50 9 1 32 1 31 5 1 14 40 9 34 26 25 2 31 17 44 5 21 26 54 4 140 30 26 17 45 19 21

*/
