#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define rep(x,y,z) for(int x=y;x<=z;x++)
#define rrep(x,y,z) for(int x=z;x>=y;x--)
#define qwq(x) freopen(x ".in","r",stdin);freopen(x ".out","w",stdout);
#define pushf push_front
#define pushb push_back
#define fi first
#define se second
const int MAXN=5e5+5;

//10:41 read the problem, two pointer?
//it's not neseccary for me to AFO now
//I can solve it!
//Chtholly bless me

/*
init pointer i and j
try i,t-=pos[i]-cur,if possible,x+=w[i],until impossible
do the similar to j
if both i and j failed with no increase,break

I love OI forever!
*/ 

/*
compare by eye
i think it can AC
got 200pts in total lol 

though zhangxiaoyi is a JCer,I would wish him RP++ 
*/

int n,q;
ll pos[MAXN],w[MAXN],pf[MAXN];

void solve(){
	scanf("%d %d",&n,&q);
	rep(i,1,n){
		scanf("%lld",w+i);
		pf[i]=pf[i-1]+w[i];
	}
	rep(i,1,n)scanf("%lld",pos+i);
	while(q--){
		ll x,cur,t;
		scanf("%lld %lld %lld",&x,&cur,&t);
		int i=1;
		while(pos[i]<cur)i++; 
		
		int j=i-1;
		while(1){
			bool flagi=0,flagj=0;
			for(;i<=n;i++){
				t-=pos[i]-cur;
				if(t<0)break;
				cur=pos[i];
				if(w[i]<=x+pf[i]-pf[j]-w[i]){
					flagi=1;
				}else{
					break;
				}
			}
			if(i>n)break;
			if(t<=0)break;
			for(;j;j--){
				t-=cur-pos[i];
				if(t<0)break;
				cur=pos[j];
				if(w[j]<=x+pf[i]-pf[j]-w[i]){
					flagj=1;
				}else{
					break;
				}
			}
			if(j<1)break;
			if(t<=0)break;
			if(flagi==0&&flagj==0)break;
		}
		printf("%lld ",x+pf[i-1]-pf[j]);
	}
	puts("");
}

int main(){
	#ifndef ooff
	qwq("brave2");
	#endif
	
	int t;
	scanf("%*d %d",&t);
	while(t--)solve();
}
