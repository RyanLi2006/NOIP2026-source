#include<bits/stdc++.h>
using namespace std;

const long long MAXN=5e5;

int c,t;
long long n,q;
struct monster{
	long long a,x;
}mon[MAXN+5];
long long xl[MAXN+5];
long long grt[MAXN+5];
long long sumb[MAXN+5];
long long sumr[MAXN+5];

bool cmp(const monster &a,const monster &b){
	return a.x<b.x;
}

void solve1(){
	scanf("%lld%lld",&n,&q);
	for(long long i=1;i<=n;i++){
		scanf("%lld",&mon[i].a);
	}for(long long i=1;i<=n;i++){
		scanf("%lld",&mon[i].x);
	}
	for(long long i=1;i<=n;i++)xl[i]=mon[i].x;
	for(long long i=1;i<=q;i++){
		long long b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		long long pos=lower_bound(xl+1,xl+1+n,y)-xl;
		long long ll=pos-1,rr=pos,nxt=rr;
		bool zq=0,side=1;//1 right 0 left
		//y attack r time
		while(r>0&&(ll>=1||side==1)&&(rr<=n||side==0)){
			if(side==1)nxt=rr;
			else nxt=ll;
			r=r-abs(mon[nxt].x-y);
			y=mon[nxt].x;
			if(r<0)break;
			if(b>=mon[nxt].a){
				
				b+=mon[nxt].a;
				if(side==1)rr++;
				if(side==0)ll--;
				zq=0;
			}else{
				if(zq==1)break;
				zq=1;
				if(side==1)side=0;
				else side=1;
			}
		}
		printf("%lld ",b);
	}
	printf("\n");
	
	
	return ;
}
void solve2(){
	
	memset(grt,0,sizeof(grt));
	memset(sumb,0,sizeof(sumb));
	memset(sumr,0,sizeof(sumr));
	scanf("%lld%lld",&n,&q);
	for(long long i=1;i<=n;i++){
		scanf("%lld",&mon[i].a);
	}for(long long i=1;i<=n;i++){
		scanf("%lld",&mon[i].x);
	}
	for(long long i=1;i<=n;i++){
		sumb[i]=sumb[i-1]+mon[i].a;
		if(i>=2)sumr[i]=sumr[i-1]+(mon[i].x-mon[i-1].x);
	}
	grt[1]=mon[1].a;
	for(int i=2;i<=n;i++){
		if(mon[i].a>sumb[i-1]+grt[i-1]){
			grt[i]=mon[i].a-sumb[i-1];
		}else{
			grt[i]=grt[i-1];
		}
	}
	for(long long i=1;i<=q;i++){
		long long b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		r=r-abs(y-mon[1].x);
		long long posb=upper_bound(grt+1,grt+1+n,b)-grt;
		long long posr=upper_bound(sumr+1,sumr+1+n,r)-sumr;
		if(grt[posb]>b)posb--;
		if(sumr[posr]>r)posr--;
		posb=min(n,posb);
		posr=min(n,posr);
		long long pos=min(posb,posr);
		printf("%lld ",b+sumb[pos]);
	}
	printf("\n");
}

//log find pos log find distancemax
//xian da q*n
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
//		solve2();
		if(c<=9)solve1();
		else if(c>=15&&c<=17)solve2();
		else{
			solve1();
		}
	}
	
	return 0;
}
/*
0 1
7 3
1 3 5 13 50 100 200
1 2 3 4 5 6 7
2 1 100

*/
