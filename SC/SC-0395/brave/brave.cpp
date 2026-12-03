#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MN = 5e5 + 20;
int c,t;
int n,q;
struct Mst{
	int pos,at,di;
};
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		Mst mst[MN];
		for(int i = 1;i <= n;i++){
			scanf("%lld",&mst[i].at);
			mst[i].di = 0;
		}
		for(int i = 1;i <= n;i++){
			scanf("%lld",&mst[i].pos);
		}
		while(q--){
			int at = 0,pos = 0,mnum = 0,tm = 0,fac = 1,l = mst[1].pos,r = mst[n].pos;
			scanf("%lld%lld%lld",&at,&pos,&tm);
			if(pos > mst[n].pos){
				printf("%lld ",at);
				continue;
			}
			for(int i = 1;i <= n;i++){
				if(pos == mst[i].pos){
					mnum = i;
					break;
				}
				if(pos > mst[i].pos && pos < mst[i + 1].pos){
					mnum = i + 1;
					tm -= mst[i + 1].pos - pos;
					pos = mst[i + 1].pos;
					break;
				}
			}
			while(tm >= 0){
				if(!mst[mnum].di){
					if(at >= mst[mnum].at){
						at += mst[mnum].at;
						mst[mnum].di = 1;
						if(mst[mnum].pos == l){
							if(fac < 0){
								break;
							} 
							else{
								l = mst[mnum + 1].pos;
							}
						}
						if(mst[mnum].pos == r){
							if(fac > 0){
								break;
							} 
							else{
								r = mst[mnum - 1].pos;
							}
						}
					}
					else{
						fac -= -2 * (-fac);
					}
				}
				mnum += fac;
				tm -= (mst[mnum].pos - pos) * fac;
				pos = mst[mnum].pos;
				if(pos > l || pos < r){
					break;
				} 
			}
			printf("%lld ",at);
		}
		printf("\n");
	}
	return 0;
}
