#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
struct node{
	int gjl,idx;
}mw[500010];
bool flag[500010];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		memset(mw,0,sizeof mw);
		for(int i=1;i<=n;i++) cin>>mw[i].gjl;
		for(int i=1;i<=n;i++) cin>>mw[i].idx;
		//for(int i=1;i<=n;i++) cout<<sum[i]<<' ';
		//cout<<'\n';
		while(q--){
			memset(flag,0,sizeof flag);
			int b,y,r;
			cin>>b>>y>>r;
			int nxidx=0;
			bool op = true;
			int L=1,R=n;
			while(L<=R){
				int mid = (L+R)>>1;
				if(mw[mid].idx>y){
					R = mid-1;
					nxidx = mid;
				}
				else L = mid+1;
			}
			//cout<<nxidx<<' ';
			if(nxidx==0){
				cout<<b<<' ';
				continue;
			}
			while(1){
				if(op){
					if(b<mw[nxidx].gjl&&b<mw[nxidx-1].gjl) break;
					if(nxidx>n) break;
					if(r-mw[nxidx].idx+y<0) break;
					//while(1){
						if(b<mw[nxidx].gjl&&b<mw[nxidx-1].gjl) break;
						if(nxidx>n) break;
						if(r-mw[nxidx].idx+y<0) break;
						if(!flag[nxidx]){
							if(b>=mw[nxidx].gjl){
								flag[nxidx] = true;
								b += mw[nxidx].gjl;
								r -= (mw[nxidx].idx-y);
								y = mw[nxidx].idx;
								nxidx++;
							}
							else{
								op = false;
								r -= (mw[nxidx].idx-y);
								y = mw[nxidx].idx;
								nxidx--;
							}
						}
						else{
							r -= (mw[nxidx].idx-y);
							y = mw[nxidx].idx;
							nxidx++;
						//}
					}
				}
				else{
					if(b<mw[nxidx].gjl&&b<mw[nxidx+1].gjl) break;
					if(nxidx<1) break;
					if(r-y+mw[nxidx].idx<0) break;
					//while(1){
						if(b<mw[nxidx].gjl&&b<mw[nxidx+1].gjl) break;
						if(nxidx<1) break;
						if(r-y+mw[nxidx].idx<0) break;
						if(!flag[nxidx]){
							if(b>=mw[nxidx].gjl){
								flag[nxidx] = true;
								b += mw[nxidx].gjl;
								r -= (y-mw[nxidx].idx);
								y = mw[nxidx].idx;
								nxidx--;
							}
							else{
								op = true;
								r -= (y-mw[nxidx].idx);
								y = mw[nxidx].idx;
								nxidx++;
							}
						}
						else{
							r -= (y-mw[nxidx].idx);
							y = mw[nxidx].idx;
							nxidx--;
						}
				//	}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
