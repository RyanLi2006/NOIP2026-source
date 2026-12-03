#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-48;
		c=getchar();
	}
	return x*f;
}
struct node{
	int val,x;
}a[N];
vector<node>g;
int c,T,n,q,val[N],sum[N],suf[N],mx1[N],mx2[N];
inline void sol1(){
	mx1[1]=a[1].val;
	for(int i=2;i<=n;i++)mx1[i]=max(mx1[i-1],a[i].val);
	mx2[n]=a[n].val;
	for(int i=n-1;i>=1;i--)mx2[i]=max(mx2[i+1],a[i].val);
	while(q--){
		int b=read(),y=read(),r=read();
		int L=1,R=n,res=0;
		if(y<a[1].x){
			res=0;
		}
		else{
			while(L<=R){
				int mid=(L+R)>>1;
				if(a[mid].x<y)L=mid+1,res=mid;
				else R=mid-1;
			}	
		}
		int i=res,j=res+1,num=0,dir=1;
		while(1){
			if(b<a[i].val&&b<a[j].val)break;
			if((dir==1&&j>n)||(dir==0&&i<1))break;
			if(num==n)break;
			if(dir==1&&b>=mx2[j]){
				L=j,R=n,res=j-1;
				while(L<=R){
					int mid=(L+R)>>1;
					if(a[mid].x-y<=r)L=mid+1,res=mid;
					else R=mid-1;
				}
				b+=suf[j]-suf[res+1];
				break;
			}
			if(dir==0&&b>=mx1[i]){
				L=1,R=i,res=i+1;
				while(L<=R){
					int mid=(L+R)>>1;
					if(y-a[mid].x<=r)R=mid-1,res=mid;
					else L=mid+1;
				}
				b+=sum[i]-sum[res-1];
				break;
			}
//				printf("%lld %lld %lld %lld %lld\n",i,j,num,dir,r);
			if(dir==1){
				if(a[j].x-y>r)break;
				if(a[j].val<=b){
					b+=a[j].val;
					r-=a[j].x-y;
					y=a[j].x;
					j++;
					num++;
				}
				else{
					r-=a[j].x-y;
					y=a[j].x;
					dir=0;
				}
			}
			else{
				if(y-a[i].x>r)break;
				if(a[i].val<=b){
					b+=a[i].val;
					r-=y-a[i].x;
					y=a[i].x;
					i--;
					num++;
				}
				else{
					r-=y-a[i].x;
					y=a[i].x;
					dir=1;
				}
			}
		}
		printf("%lld",b);
		if(q!=0)putchar(' ');
	}
	putchar('\n');
	return;
}
inline void sol2(){
	while(q--){
		int b=read(),y=read(),r=read();
		int L=1,R=n,res=0;
		if(y<a[1].x){
			res=0;
		}
		else{
			while(L<=R){
				int mid=(L+R)>>1;
				if(a[mid].x<y)L=mid+1,res=mid;
				else R=mid-1;
			}	
		}
		int i=res,j=res+1,num=0,dir=1;
		while(1){
			if(b<a[i].val&&b<a[j].val)break;
			if((dir==1&&j>n)||(dir==0&&i<1))break;
			if(num==n)break;
			if(b>=100){
				if(dir==1){
					L=j,R=n,res=j-1;
					while(L<=R){
						int mid=(L+R)>>1;
						if(a[mid].x-y<=r)L=mid+1,res=mid;
						else R=mid-1;
					}
					b+=suf[j]-suf[res+1];
				}
				else{
					L=1,R=i,res=i+1;
					while(L<=R){
						int mid=(L+R)>>1;
						if(y-a[mid].x<=r)R=mid-1,res=mid;
						else L=mid+1;
					}
					b+=sum[i]-sum[res-1];
				}
				break;
			}
			if(dir==1){
				if(a[j].x-y>r)break;
				if(a[j].val<=b){
					b+=a[j].val;
					r-=a[j].x-y;
					y=a[j].x;
					j++;
					num++;
				}
				else{
					r-=a[j].x-y;
					y=a[j].x;
					dir=0;
				}
			}
			else{
				if(y-a[i].x>r)break;
				if(a[i].val<=b){
					b+=a[i].val;
					r-=y-a[i].x;
					y=a[i].x;
					i--;
					num++;
				}
				else{
					r-=y-a[i].x;
					y=a[i].x;
					dir=1;
				}
			}
		}
		printf("%lld",b);
		if(q!=0)putchar(' ');
	}
	putchar('\n');
	return;
}
int mn[N];
inline void sol3(){
	mn[1]=a[1].val;
	for(int i=2;i<=n;i++){
		mn[i]=max(mn[i-1],a[i].val-sum[i-1]);
	}
//	for(int i=1;i<=n;i++)printf("%lld ",mn[i]);
//	puts("");
	while(q--){
		int b=read(),y=read(),r=read();
		int L=1,R=n,res=0;
		while(L<=R){
			int mid=(L+R)>>1;
			if(b>=mn[mid]&&r>=a[mid].x-y)L=mid+1,res=mid;
			else R=mid-1;
		}
//			printf("R%lld X%lld Y%lld\n",r,a[res].x,y);
//		printf("%lld\n",res);
		printf("%lld",b+sum[res]);
		if(q!=0)putchar(' ');
	}
	putchar('\n');
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++)a[i].val=read();
		for(int i=1;i<=n;i++)a[i].x=read();
//		printf("ANX%lld\n",a[n].x);
		sum[0]=0;
		for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i].val;
		suf[n+1]=0;
		for(int i=n;i>=1;i--)suf[i]=suf[i+1]+a[i].val;
		if(c==10||c==11||c==12){
			sol2();
			continue;
		}
		if(c==15||c==16||c==17){
			sol3();
			continue;
		}
//		if(n<=2000&&q<=2000){
			sol1();
//			continue;
//		}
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
