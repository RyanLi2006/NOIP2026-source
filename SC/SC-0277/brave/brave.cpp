#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll atk[500005],id[500005];
bool vis[500005];
ll nxt[500005][2];
ll n,q;
int _find(int x){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)/2;
		if(id[mid]<x){
			l=mid+1;
		}else{
			r=mid;
		}
	}
	return r;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,t; cin>>c>>t;
	while(t--){ 
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			scanf("%lld",&atk[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&id[i]);
		}
		ll wz,zl,sj;
		while(q--){
			for(int i=1;i<=n;i++){
				nxt[i][0]=i+1;
				nxt[i][1]=i-1;
			}
			ll wzz;
			scanf("%lld%lld%lld",&zl,&wzz,&sj);
			ll wz=_find(wzz);
			if(id[wz]-wzz>sj||wzz>id[n]){
				printf("%lld ",zl);
				continue;
			}
			sj-=(id[wz]-wzz);
			ll fx=0;
			bool ls=0;
			while(sj>=0){
				if(atk[wz]>zl){
					if(ls) break;
					fx=1-fx;
					ls=1;
				}
				else{
					zl+=atk[wz];
					nxt[nxt[wz][1]][0]=nxt[wz][0];
					nxt[nxt[wz][0]][1]=nxt[wz][1];
				}
				sj-=abs(id[nxt[wz][fx]]-id[wz]);
				wz=nxt[wz][fx];
				if(wz==0||wz==n+1) break;
			}
			printf("%lld ",zl);
		}
		putchar('\n');
	}
	return 0;
} 