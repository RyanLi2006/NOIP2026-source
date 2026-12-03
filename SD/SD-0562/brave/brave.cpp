#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 500005
int idx,_;
int n,q,l,r,PlayAhead;
ll MonPower[N],MonId[N];
ll PlayPower,PlayId,PlayTime;
ll read(){
	char c;
	ll f = 1,g = 0;
	c = getchar();
	while(c>'9'||c<'0'){
		if(c == '-') f = -1;
		c = getchar();
	}
	while(c<='9'&&c>='0'){
		g *= 10;
		g += (ll)c-'0';
		c = getchar();
	}
	return g*f;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&idx,&_);
	if(idx<=17&&idx>=15){
		while(_--){
			scanf("%d%d",&n,&q);
			for(int i = 1; i <= n; i++){
				MonPower[i] = read();
			}
			for(int i = 1; i <= n; i++){
				MonId[i] = read();
			}
			while(q--){
				PlayAhead = 1;
				PlayPower = read(),PlayId = read(),PlayTime = read();
				l = 0,r = 1;
				PlayTime -= MonId[r]-PlayId;
				while(PlayTime >= 0){
					if(PlayPower>=MonPower[r]){
						PlayPower+=MonPower[r];
						if(r>=n) break;
						PlayTime-=MonId[r+1]-MonId[r];
						r++;
					}else break;
				}
				printf("%lld ",PlayPower);
			}
			printf("\n");
		}
	}else{
		while(_--){
			scanf("%d%d",&n,&q);
			for(int i = 1; i <= n; i++){
				MonPower[i] = read();
			}
			for(int i = 1; i <= n; i++){
				MonId[i] = read();
			}
			while(q--){
				PlayAhead = 1;
				PlayPower = read(),PlayId = read(),PlayTime = read();
				if(PlayId>MonId[n]) printf("%lld ",PlayPower);
				else{
					if(PlayId<MonId[1]) l = 0,r = 1;
					else{
						r = lower_bound(MonId+1,MonId+1+n,PlayId)-MonId;
						l = r-1;
					}
					PlayTime -= MonId[r]-PlayId;
					while(PlayTime >= 0){
						if(PlayPower<MonPower[l]&&PlayPower<MonPower[r]) break;
						if(PlayAhead){
							if(PlayPower>=MonPower[r]){
								PlayPower+=MonPower[r];
								if(r>=n) break;
								PlayTime-=MonId[r+1]-MonId[r];
								r++;
							}else PlayTime-=MonId[r]-MonId[l],PlayAhead = 0;
						}else{
							if(PlayPower>=MonPower[l]){
								PlayPower+=MonPower[l];
								if(l<=1) break;
								PlayTime-=MonId[l]-MonId[l-1];
								l--;
							}else PlayTime-=MonId[r]-MonId[l],PlayAhead = 1;
						}
					}
					printf("%lld ",PlayPower);
				}
			}
			printf("\n");
		}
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
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
