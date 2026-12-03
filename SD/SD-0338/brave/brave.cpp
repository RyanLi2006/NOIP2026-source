#include <iostream>
#include <algorithm>
#include <cstring>
#define int long long
using namespace std;
const int N = 5e5+1;

int c,t;
pair<int,int> mons[N];
bool def[N];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		int n,q;
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&mons[i].second);
		}
		
		for(int i=1;i<=n;i++){
			scanf("%lld",&mons[i].first);
		}
		
		sort(mons+1,mons+1+n);
		
		while(q--){
			memset(def,0,sizeof(def));
			int b,y,r;
			int delta = 1;
			scanf("%lld%lld%lld",&b,&y,&r);
			
			int ptr = 0;
			for(int i=1;i<=n;i++){
				if(mons[i].first<y){
					ptr = i;
				}else break;
			}
			ptr++;
			
			int t=0;
			int turnr = 0;
			t+= abs(mons[ptr].first-y);
			while(t<=r&&ptr>=1&&ptr<=n){
				y+=delta*abs(mons[ptr].first-y);
				if(!def[ptr]) {
					if(mons[ptr].second<=b){
						b+=mons[ptr].second;
						def[ptr] = true;
					} else {
						if(turnr==ptr){
							break;
						}
						if(delta==1){
							turnr = ptr;
						}
						delta = -delta;
					}
				}
				ptr+=delta;
				t+= abs(mons[ptr].first-y);
			}
			
			printf("%lld ",b);
			
		}
		printf("\n");
	}
	
	
	return 0;
}

