#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll mxn=6e5+7,mxt=1e15+7,mxx=1e9+7;
ll n,q;
struct em{
	ll ai,xi;
	bool operator<(const em b)const{
		return xi<b.xi;
	}
} ems[mxn];
namespace c1{
	void ini(){
	}
	ll lstvis[mxn];
	ll run(ll bi,ll yi,ll ti){
		for(int i=0;i<=n+1;i++) lstvis[i]=0;
		ems[0].xi=-1e17,ems[n+1].xi=1e17;
		ll nowt=0,nowd=1,tor=upper_bound(ems+1,ems+1+n,em{0,yi})-ems,tol=tor-1;
		while(nowt<=ti){
			// cout<<nowt<<endl;
			if(nowd==1){
				ll task=ems[tor].xi;
				// cout<<yi<<"->"<<task<<" "<<bi<<endl;
				nowt+=task-yi;
				yi=task;
				if(nowt>ti) break;
				if(bi>=ems[tor].ai){
					bi+=ems[tor].ai;
					tor++;
				}else{
					if(lstvis[tor]<bi){
						lstvis[tor]=bi;
						nowd=-1;
					}else{
						break;
					}
				}
				// cout<<nowt<<" "<<nowd<<endl;
			}else{
				ll task=ems[tol].xi;
				// cout<<yi<<"->"<<task<<endl;
				nowt+=yi-task;
				yi=task;
				if(nowt>ti) break;
				if(bi>=ems[tol].ai){
					bi+=ems[tol].ai;
					tol--;
				}else{
					if(lstvis[tol]<bi){
						lstvis[tol]=bi;
						nowd=1;
					}else{
						break;
					}
				}
				// cout<<nowt<<" "<<nowd<<endl;
			}
		}
		return bi;
	}
}
//yj<x1
namespace c2{
	ll preai[mxn];
	ll finbi[mxn];
	ll xs[mxn];
	void ini(){
		for(int i=1;i<=n;i++){
			preai[i]=preai[i-1]+ems[i].ai;
			finbi[i]=max(finbi[i-1],ems[i].ai-preai[i-1]);
			xs[i]=ems[i].xi;
		}
	}
	ll run(ll bi,ll yi,ll ti){
		//b mxto
		int bmt=upper_bound(finbi+1,finbi+1+n,bi)-(finbi)-1;
		int tmt=upper_bound(xs+1,xs+1+n,yi+ti)-(xs)-1;
		return bi+preai[min(bmt,tmt)];
	}
}
// namespace c3{
// 	ll preai[mxn];
// 	ll finbi[mxn];
// 	ll sufai[mxn];
// 	ll sufbi[mxn];
// 	ll xs[mxn];
// 	ll rexs[mxn];
// 	void ini(){
// 		preai[0]=finbi[0]=preai[n+1]=sufbi[n+1]=0;
// 		for(int i=1;i<=n;i++){
// 			preai[i]=preai[i-1]+ems[i].ai;
// 			finbi[i]=max(finbi[i-1],ems[i].ai-preai[i-1]);
// 			xs[i]=ems[i].xi;
// 		}
// 		for(int i=n;i>=1;i--){
// 			sufai[i]=sufai[i+1]+ems[i].ai;
// 			sufbi[i]=max(sufbi[i+1],ems[i].ai-sufai[i+1]);
// 			rexs[i]=xs[n]-xs[i];
// 		}
// 	}
// 	ll getnxtr(ll tol,ll bi,ll tor,ll endt,ll npos){
// 		int bmt=upper_bound(finbi+tor,finbi+1+n,bi-preai[tol])-(finbi)-1;
// 		int tmt=upper_bound(xs+tor,xs+1+n,npos+endt)-(xs)-1;
// 		return min(bmt,tmt);
// 	}
// 	ll run(ll bi,ll yi,ll ti){
// 		//b mxto
// 		ems[0].xi=-1e17,ems[n+1].xi=1e17;
// 		ll nowt=0,tor=upper_bound(ems+1,ems+1+n,em{0,yi})-ems,tol=tor-1;
// 		int lstrto=tol,nxt=getnxtr();
// 		while(tmtbmt){
			// cout<<nowt<<endl;
// 			if(nowd==1){
// 				ll task=ems[tor].xi;
// 				// cout<<yi<<"->"<<task<<" "<<bi<<endl;
// 				nowt+=task-yi;
// 				yi=task;
// 				if(nowt>ti) break;
// 				if(bi>=ems[tor].ai){
// 					bi+=ems[tor].ai;
// 					tor++;
// 				}else{
// 					if(lstvis[tor]<bi){
// 						lstvis[tor]=bi;
// 						nowd=-1;
// 					}else{
// 						break;
// 					}
// 				}
// 				// cout<<nowt<<" "<<nowd<<endl;
// 			}
// 		}
// 		return bi+preai[min(bmt,tmt)];
// 	}
// }
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>ems[i].ai;
		for(int i=1;i<=n;i++) cin>>ems[i].xi;
		sort(ems+1,ems+1+n,[](em a,em b)->bool{
			return a.xi<b.xi;
		});
		// c1::ini();
		if(c>=15&&c<=17){
			c2::ini();
			while(q--){
				ll bi,yi,ti;
				cin>>bi>>yi>>ti;
				ll fn=c2::run(bi,yi,ti);
				if(q>0) cout<<fn<<" ";
				else cout<<fn<<"\n";
			}
		}else{
			while(q--){
				ll bi,yi,ti;
				cin>>bi>>yi>>ti;
				ll fn=c1::run(bi,yi,ti);
				if(q>0) cout<<fn<<" ";
				else cout<<fn<<"\n";
			}
		}
	}
	cout<<flush;
	return 0;
}