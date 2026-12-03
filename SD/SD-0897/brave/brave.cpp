#include<bits/stdc++.h>
#define int long long
#define ll long long
#define N 600050
#define M 0
using namespace std;
ll c,t,n,q,g[N],wei[N],jin[N],xl[N],shi[N];
//ll c,t,n,q,g[N],wei[N],hmax[N],shi[N],qrq=N,qrz=N,qlz=0,zhenqi,zhenzhong;
////r的起点，r的终点 
//ll lqi[2*N],lzhong[2*N],lgj[2*N],ljl[2*N],lsj[2*N];
//ll rqi[N],rzhong[N],rgj[N],rjl[N],rsj[N];
struct nd{
	ll b,y,r,xv;
}wen[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>g[i];
	}
	for(int i=1;i<=n;i++){
		cin>>wei[i];
	}
	for(int i=1;i<=q;i++){
		cin>>wen[i].b>>wen[i].y>>wen[i].r;
		wen[i].xv=i;
	}
//	ll nnow=1,nowg=g[1];
//	xl[1]=g[1];
//	shi[1]=0;
//	for(int i=2;i<=n;i++){
//		shi[i]=shi[i-1]+wei[i]-wei[i-1];
//	}
//	for(int i=2;i<=n;i++){
//		if(nowg<g[i]){
//			
//		}
//	}
//	if(c>=15&&c<=17){
//		
//	}
	for(int i=1;i<=q;i++){
		if(wen[i].y>wei[n]){
			if(i==q)cout<<wen[i].b;
			else cout<<wen[i].b<<' ';
			continue;
		}
		ll r=lower_bound(wei+1,wei+n+1,wen[i].y)-wei,ttime=0,ans=wen[i].b,nowwei=wen[i].y,fx=1;
//		cout<<endl<<"   "<<r<<endl;
		ll l=r-1,lka=0,rka=0;
		while(1){
			if(fx==1){
				if(r==n+1)break;
				ttime+=wei[r]-nowwei;
				nowwei=wei[r];
				if(ttime>wen[i].r)break;
				if(ans>=g[r]){
					ans+=g[r];
					rka=0;
					r++;
				}else{
					if(rka)break;
					rka=1;
					fx=-1;
				}
			}else{
				if(l==0)break;
				ttime+=nowwei-wei[l];
				nowwei=wei[l];
				if(ttime>wen[i].r)break;
				if(ans>=g[l]){
					ans+=g[l];
					lka=0;
					l--;
				}else{
					if(lka)break;
					lka=1;
					fx=1;
				}
			}
//			cout<<endl<<ttime<<' '<<nowwei<<' '<<ans<<endl;
		}
		if(i==q)cout<<ans;
		else cout<<ans<<' ';
	}
	cout<<endl;
	return;
//	if(c==1||c==2||(c<=6&&c>=4)){
//		
//	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
} 
//struct nd2{
//	ll qi,zhong,gj,jl,sj;
//	//攻击力，奖励，时间 
//}
//deque<ll>q1;
//deque<nd2>ql;
//bool cmp(nd n1,nd n2){
//	return n1.y<n2.y;
//}
//void hel(){
//	while(qlz>1){
//		if(g[lzhong[qlz]]>g[lzhong[qlz-1]]){
//			qlz--;
//			lzhong[qlz]=lzhong[qlz+1];
//			lgj[qlz]=lgj[qlz+1];
//			ljl[qlz]+=ljl[qlz+1];
//			lsj[qlz]=lsj[qlz+1];
//		}
//	}
//	return;
//}
//void solve(){
//	cin>>n>>q;
//	for(int i=1;i<=n;i++){
//		cin>>g[i];
//	}
//	for(int i=1;i<=n;i++){
//		cin>>wei[i];
//	}
//	for(int i=1;i<=q;i++){
//		cin>>wen[i].b>>wen[i].y>>wen[i].r;
//		wen[i].xv=i;
//	}
//	sort(wen+1,wen+q+1,cmp);
//	for(int i=n;i>=1;i--){
//		while(!q1.empty()){
//			ll x=q1.back();
//			if(g[i]>g[x])q1.pop_back();
//		}
//		if(q1.empty())hmax[i]=n+1;
//		else{
//			ll x=q1.back();
//			hmax[i]=x;
//		} 
//	}
//	//最近一个大于g[i]的 
//	shi[1]=0;
//	for(int i=2;i<=n;i++){
//		shi[i]=shi[i-1]+wei[i]-wei[i-1];
//	}
//	rqi[N]=1,rzhong[N]=1,rgj[N]=g[1],rjl[N]=g[1],rsj[N]=0;
//	for(int i=2;i<=n;i++){
//		if(g[i]<=g[i-1]){
//			rzhong[qrz]++;
//			rjl[qrz]+=g[i];
//			rsj[qrz]=shi[i];
//		} else{
//			qrz++;
//			rqi[qrz]=rzhong[qrz]=i;
//			rjl[qrz]=g[i];
//			rsj[qrz]=shi[i];
//		}
//	}
//	for(int i=1;i<=q;i++){
//		while(wei[rqi[qrq]]<wen[i].y){
//			qlz++;
//			lqi[qlz]=lzhong[qlz]=rqi[qrq];
//			ljl[qrz]=g[rqi[qrq]];
//			lsj[qrz]=shi[rqi[qrq]];
//			if(rzhong[qrq]==rqi[qrq]){
//				qrq++;
//			}else{
//				rqi[qrq]++;
//			}
//			hel();
//		}
//		
//	}
//	qrq=N,qrz=N,qlz=0;
//	while(!q1.empty())q1.pop();
//}
