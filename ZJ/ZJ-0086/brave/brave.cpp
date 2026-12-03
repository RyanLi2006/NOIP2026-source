#include<bits/stdc++.h>
#define int long long
#define raed(x) read(x)
#define Spa putchar(' ')
#define Nxt puts("")
#define Pline puts("---------------------------")
namespace FastIO{
	int read_x,read_f,write_top;
	char read_char;
	int write_st[20];
	inline int read(int &x){
		x=0,read_f=1;
		read_char=getchar();
		while(!isdigit(read_char)){
			if(read_char=='-')read_f=-1;
			read_char=getchar();
		}
		while(isdigit(read_char)){
			x=(x<<1)+(x<<3)+(read_char-'0');
			read_char=getchar();
		}
		return x*=read_f;
	}
	inline int read(){
		read_x=0,read_f=1;
		read_char=getchar();
		while(!isdigit(read_char)){
			if(read_char=='-')read_f=-1;
			read_char=getchar();
		}
		while(isdigit(read_char)){
			read_x=(read_x<<1)+(read_x<<3)+(read_char-'0');
			read_char=getchar();
		}
		return read_x*read_f;
	}
	inline void write(int x){
		if(x<0)putchar('-'),x=-x;
		do{
			write_st[++write_top]=x%10;
			x/=10;
		}while(x);
		while(write_top)putchar(write_st[write_top--]+'0');
		return ;
	}
	inline void tomax(int &x,int y){
		if(x<y)x=y;
		return ;
	}
	inline void tomin(int &x,int y){
		if(x>y)x=y;
		return ;
	}
}
using namespace FastIO;
using namespace std;
const int N=5e5+5;
int n,m;
int a[N],x[N],sum[N];
int nxt[N],pre[N];

int top;
int st[N];
int find(int x){
	int l=1,r=top,res=0;
	while(l<=r){
		int mid=l+r>>1;
		if(a[st[mid]]>=x){
			res=mid;
			l=mid+1;
		}else r=mid-1;
	}
	return st[res];
}
signed main(){
//	system("fc /N /W brave.out brave10.ans"),exit(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int type,t;
	read(type),read(t);
	int Case=0;
	while(t--){
		read(n),read(m);
		for(int i=1;i<=n;i++)
			read(a[i]);
		for(int i=1;i<=n;i++)
			read(x[i]);
//		Pline;
//		Case++;
//		if(Case==54){
//			cerr<<n<<' '<<m<<endl;
//			for(int i=1;i<=n;i++)
//				cerr<<a[i]<<" ";
//			cerr<<endl;
//			for(int i=1;i<=n;i++)
//				cerr<<x[i]<<" ";
//			cerr<<endl;
//		}
		sum[n+1]=0;
		for(int i=1;i<=n;i++)
			sum[i]=sum[i-1]+a[i];
//		cout<<n<<' '<<m<<endl;
		top=0;
		st[0]=n+1;
		for(int i=n;i>=1;i--){
			nxt[i]=find(2*a[i]);
			while(top&&a[st[top]]<=a[i])
				top--;
			st[++top]=i;
		}
		
		top=0;
		st[0]=0;
		for(int i=1;i<=n;i++){
			pre[i]=find(2*a[i]);
			while(top&&a[st[top]]<=a[i])
				top--;
			st[++top]=i;
		}
		x[0]=-1e18,x[n+1]=1e18;
		for(int i=1,y,b,T;i<=m;i++){
			read(b),read(y),read(T);
//			if(Case==54)cerr<<b<<' '<<y<<' '<<T<<endl;
			int pos=lower_bound(x+1,x+n+1,y)-x;
			
			int L=pos-1,R=pos;
//			write(L),Spa,write(R),Nxt;
			if(T<x[R]-y){//dao bu liao R
				write(b),Spa;
				continue;
			}
			T-=x[R]-y;
//			write(T),Nxt;
			bool flag=1;//biao shi zai shang yi ci you mei you chi dao
			for(int opt=0;;opt^=1){
				if(opt){
					if(L==0)break;
					if(b<a[L]){
						if(!flag)break;
						if(x[R]-x[L]>T)break;
						T-=x[R]-x[L];
						flag=0;
						continue;
					}
					flag=1;
					while(L>=1){
						if(b<a[L])break;
						b+=a[L];
//						cout<<b<<endl;
						int _nxt=pre[L];
//						cout<<_nxt<<endl;
						if(x[L]-x[_nxt]<=T){//ke yi zou dao _nxt
							T-=x[L]-x[_nxt];
							b+=sum[L-1]-sum[_nxt];
							L=_nxt;
						}else{
							int to=lower_bound(x+1,x+n+1,x[L]-T)-x;
//							cout<<to<<' '<<L<<' '<<sum[L-1]-sum[to-1]<<endl;
							T=0;
							b+=sum[L-1]-sum[to-1];
							break;
						}
					}
					if(L==0)break;
					if(x[R]-x[L]>T)break;
					T-=x[R]-x[L];
				}else{
					if(R==n+1)break;
//					Pline;
//					cout<<b<<' '<<a[R]<<endl;
					if(b<a[R]){
//						Pline;
						if(!flag)break;
//						cerr<<x[R]-x[L]<<' '<<T<<endl;
						if(x[R]-x[L]>T)break;
						T-=x[R]-x[L];
						flag=0;
						continue;
					}
//					Pline;
					flag=1;
					while(R<=n){
						if(b<a[R])break;
						b+=a[R];
						int _nxt=nxt[R];
//						cout<<_nxt<<endl;
//						write(b),Nxt;
						if(x[_nxt]-x[R]<=T){//ke yi zou dao _nxt
							T-=x[_nxt]-x[R];
							b+=sum[_nxt-1]-sum[R];
							R=_nxt;
						}else{
							int to=upper_bound(x+1,x+n+1,x[R]+T)-x-1;
//							write(to),Nxt;
							T=0;
							b+=sum[to]-sum[R];
//							write(R),Spa,write(to),Spa,write(sum[R])Nxt;
							break;
						}
					}
					if(R==n+1)break;
					//cong R dao L
					if(x[R]-x[L]>T)break;
					T-=x[R]-x[L];
				}
			}
			write(b),Spa;
		}
		Nxt;
	}
}
/*
cong mei yi ge wei zhi kai shi,zhuan xiang zui duo zhi you log V ci 
yin ci bao li mo ni,shi jian fu za du ke yi zuo dao O(q\log V\log n)
kao lv jin xing you hua wo men fa xian,zai i he i+1 zhi jian wo men fen bie kai yi ge L_i he R_i ji lu jian ge 
chu shi jia ru 


 3701:  10 8 29 8 17 18 29 60 24 18 25 13 4 8 11 30
 3702:  15 2 29 60 30 6 1 25 25 19 21 24 13 20 20 30 28 27 8 15 1 25 5 14 60 9 24 8 25 1 1 26 14 26
21 60 25 28 28 17 16 1 26 25 3 30 1
*/