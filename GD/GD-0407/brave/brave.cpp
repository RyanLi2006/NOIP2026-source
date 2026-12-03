#include<bits/stdc++.h>
using namespace std;
inline void readint(int &x){
	x=0;
	char cc=getchar();
	int f=1;
	while(cc<'0'||cc>'9'){
		if(cc=='-')f=-1;
		cc=getchar();
	}
	while(cc>='0'&&cc<='9'){
		x=(x<<3)+(x<<1)+cc-'0';
		cc=getchar();
	}
	x*=f;
	return ;
} 
inline void readll(long long &x){
	x=0;
	char cc=getchar();
	long long f=1;
	while(cc<'0'||cc>'9'){
		if(cc=='-')f=-1;
		cc=getchar();
	}
	while(cc>='0'&&cc<='9'){
		x=(x<<3)+(x<<1)+cc-'0';
		cc=getchar();
	}
	x*=f;
	return ;
} 
int C,T,n,q;
struct monster{
	long long x;
	long long a;
}m[505050];
long long zuobiao[505050];
long long leijia[505050];
long long yaoqiu[505050];
bool cmp(monster A,monster B){
	return A.x<B.x;
}
long long cz(long long b,long long y,long long r){
	int L,R;
	R=lower_bound(zuobiao+1,zuobiao+n+1,y)-zuobiao;
	L=R-1;
	bool p=1;
	while(r>0){
		if(p&&R>n)break;
		if(!p&&L<=0)break;
		if(b<m[L].a&&b<m[R].a)break;
		if(p){
			if(r<m[R].x-y)break;
			r-=(m[R].x-y);
			y=m[R].x;
			if(b>=m[R].a){
				b+=m[R].a;
				R++;
			}
			else p^=1;
		}
		else{
			if(r<y-m[L].x)break;
			r-=(y-m[L].x);
			y=m[L].x;
			if(b>=m[L].a){
				b+=m[L].a;
				L--;
			}
			else p^=1;
		}
	}
	return b;
}
long long cz2(long long b,long long y,long long r){
	if(b<m[1].a)return b;
	int L=1,R=n,mid;
	int as=0;
	while(L<=R){
		mid=((L+R)>>1);
		if(b>=yaoqiu[mid]&&r>=m[mid].x-y){
			as=mid;
			L=mid+1;
		}
		else R=mid-1;
	}
	return b+leijia[as];
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long b;long long y;long long r;
	long long ans;
	readint(C);readint(T);
	if(C>=15&&C<=17){
		while(T--){
			
		readint(n);readint(q);
		for(int i=1;i<=n;i++)readll(m[i].a);
		for(int i=1;i<=n;i++)readll(m[i].x);
		sort(m+1,m+n+1,cmp);
//		for(int i=1;i<=n;i++)zuobiao[i]=m[i].x;
		for(int i=1;i<=n;i++)leijia[i]=leijia[i-1]+m[i].a;
		for(int i=1;i<=n;i++)yaoqiu[i]=max(yaoqiu[i-1],m[i].a-leijia[i-1]);
//		for(int i=1;i<=n;i++)cout<<yaoqiu[i]<<" ";
		for(int i=1;i<=q;i++){
			readll(b);readll(y);readll(r);
			ans=cz2(b,y,r);
			printf("%lld",ans);
			if(i!=q)printf(" ");
		}
		printf("\n") ;
		
		}
	}
	else 
	while(T--){
		readint(n);readint(q);
		for(int i=1;i<=n;i++)readll(m[i].a);
		for(int i=1;i<=n;i++)readll(m[i].x);
		sort(m+1,m+n+1,cmp);
		for(int i=1;i<=n;i++)zuobiao[i]=m[i].x;
		for(int i=1;i<=q;i++){
			readll(b);readll(y);readll(r);
			ans=cz(b,y,r);
			printf("%lld",ans);
			if(i!=q)printf(" ");
		}
		printf("\n") ;
	}
	return 0;
}
/*
fc brave.out brave7.ans
15 1
5 2
1 4 7 66 1000
1 2 3 100 1000
8 0 50

*/
