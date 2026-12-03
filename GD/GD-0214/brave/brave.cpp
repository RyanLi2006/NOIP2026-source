#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=2e18,N=5e5+9;
int a[N],n,q,pos[N],sum[N];
void solve1(){
	cin>>n>>q; 
	int mx=0;
	for(int i=1;i<=n;i++) cin>>a[i],mx=max(mx,a[i]),sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>pos[i];
	pos[0]=-inf,pos[n+1]=inf;
	int d,x,t;
	while(q--){
		cin>>x>>d>>t;
		if(d>pos[n]){
			cout<<x<<" ";
			continue;
		}
		int frt=lower_bound(pos+1,pos+n+1,d)-pos;
	//	assert(pos[frt]>=d&&pos[frt-1]<d);
		int wy=1,tl=frt-1,tr=frt;
		//1:right,0:left
		int ans=x,now=d;
		for(int i=1;i<=n;i++){
			//	cout<<"now: "<<t<<"\n";
			if(ans>=mx){
				if(wy==1){
					int gt=now+t;
					int la=upper_bound(pos+1,pos+n+1,now)-pos,ra=(upper_bound(pos+1,pos+n+1,gt)-pos)-1;
					ans+=sum[ra]-sum[la-1];
					break;
				}
				if(wy==0){
					int gt=now-t;
					int la=lower_bound(pos+1,pos+n+1,gt)-pos,ra=(lower_bound(pos+1,pos+n+1,now)-pos)-1;
					ans+=sum[ra]-sum[la-1];
					break;
				}
			}
			if(wy==1){
				int tm=pos[tr]-now;
				if(tr>n||t<tm) break;
				t-=tm,now=pos[tr];
				if(a[tr]>ans) wy^=1;
				else ans+=a[tr],tr++;
			}
			if(wy==0){
				int tm=now-pos[tl];
				if(tl<1||t<tm) break;
				t-=tm,now=pos[tl];
				if(a[tl]>ans) wy^=1;
				else ans+=a[tl],tl--;
			}
		}
		cout<<ans<<" ";
	}
	cout<<"\n";
}
int mx[N],f[N];
struct Qry{
	int x,d,t,id;
}qry[N];
bool cmp(Qry a,Qry b){
	return a.x<b.x;
}
void solve2(){
	cin>>n>>q;
	mx[0]=-inf;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i],f[i]=a[i]-sum[i-1],mx[i]=max(mx[i-1],f[i]);
	for(int i=1;i<=n;i++) cin>>pos[i];
	int x,d,t;
	while(q--){
		cin>>x>>d>>t;
		int tr1=upper_bound(mx+1,mx+n+1,x)-mx;
		int tr2=upper_bound(pos+1,pos+n+1,d+t)-pos;
		cout<<x+sum[min(tr1,tr2)-1]<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		if(0<=c&&c<=12) solve1();
		if(15<=c&&c<=17) solve2(); 
		else solve1(); 
	}
	return 0; 
} 
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 -1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 100000000
*/
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 100000000
*/
