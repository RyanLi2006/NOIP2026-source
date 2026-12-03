#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e9;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	scanf("%lld%lld",&C,&T);
	map<int,int> mp;
	while(T--){
		mp.clear();
		int n,q;
		scanf("%lld%lld",&n,&q);
		int a[n],x[n];
		for(int i=0;i<n;i++) scanf("%lld",&a[i]);
		for(int i=0;i<n;i++) scanf("%lld",&x[i]);
		while(q--){
			bool loser=false,ran=true;
			int b,y,r;
			for(int i=0;i<n;i++){
				mp[x[i]+N]=a[i];
			}
			scanf("%lld%lld%lld",&b,&y,&r);
			y+=N;
			while(r>0){
				int nxt,power;
				if(ran){
					auto it=mp.upper_bound(y);
					if(it==mp.end()) break;
					nxt=it->first,power=it->second;
				}else{
					auto it=mp.lower_bound(y-1);
					if(it==mp.begin()) break;
					nxt=it->first,power=it->second;
				}
				r-=abs(nxt-y);
				if(r<0) break;
				y=nxt;
				if(power<=b){
					b+=power;
					loser=false;
					mp.erase(nxt);
				}else{
					ran=!ran;
					if(loser) break;
					loser=true;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	} 	
	return 0;
}
