#include<iostream>
#include<cstdio>
#include<bits/stdc++.h>
using namespace std;
struct www{
	int a,x;
};
www mon[500005];
bool beat[500005];
bool meat[500005];
char kg=' ';
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int w=1;w<=t;++w){
		long long n,q,b,y,r;
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;++i){
			scanf("%d",&mon[i].a );
		}
		for(int i=1;i<=n;++i){
			scanf("%d",&mon[i].x );
		}
		for(int e=1;e<=q;++e){
			scanf("%d%d%lld",&b,&y,&r);
			if(y>mon[n].x ) {
				printf("%d",b);
				continue;
			}
			int pos;
			bool dir=1;
			for(int i=n;i>=1;--i){
				if(y>=mon[i].x ){
					pos=i;
					break;
				}
			}
			while(r){
				if(dir){
					if(r>=mon[++pos].x -y&&beat[pos]==0){
						r-=mon[pos].x -y;
						y=mon[pos].x ;
						if(b>=mon[pos].a ){
							b+=mon[pos].a ;
							beat[pos]=1;
						}
						else{
							if(meat[pos]){
								break;
							}
							dir=0;
							meat[pos]=1;
						}
					}
					else if(beat[pos]==0) continue;
					else break;
				}
				else{
					--pos;
					if(r>=y-mon[pos].x &&beat[pos]==0){
						r-=y-mon[pos].x ;
						y=mon[pos].x ;
						if(b>=mon[pos].a ){
							b+=mon[pos].a ;
							beat[pos]=1;
							cout<<'$';
						}
						else{
							if(meat[pos]) break;
							dir=1;
							meat[pos]=1;
							
						}
					}
					
					else if(beat[pos]==0) continue;
					else break;
				}
				
				if(y>=mon[n].x &&dir==1){
					break;
				}
				if(pos<=1&&dir==0){
					break;
				}
				
			}
			memset(beat,0,n+1);
			memset(meat,0,n+1);
			printf("%d%c",b,kg);
		}
		printf("\n");
	}
	return 0;
}
