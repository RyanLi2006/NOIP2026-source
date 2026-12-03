#include<bits/stdc++.h>
#define fst first
#define scd second
#define db double
#define ll long long
#define pb push_back
#define eb emplace_back
#define vi vector<int>
#define sz(x) ((int)x.size())
#define ms(f,x) memset(f,x,sizeof(f))
#define L(i,j,k) for(int i=(j);i<=(k);++i)
#define R(i,j,k) for(int i=(j);i>=(k);--i)
#define ACN(i,H_u) for(int i=H_u;i;i=E[i].nxt)
using namespace std;
//char buf[1<<20],*p1=buf,*p2=buf;
//#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin),p1==p2)?EOF:*p1++)
template<typename T>void rd(T&x){
	x=0;bool f=false;char ch=getchar();
	while(ch<48||ch>57)f|=ch=='-',ch=getchar();
	while(ch>=48&&ch<=57)x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	x=f?-x:x;
}
template<typename T,typename...Args>
void rd(T&x,Args&...y){rd(x),rd(y...);}
//dfs
const int inf=0x3f3f3f3f;
//wmr

//incra

//lottle
signed main(){
//	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cid,T;
	rd(cid,T);
	while(T--){
		int a,b;rd(a,b);
		if(a>b)swap(a,b);
		int d=b-a;
		if(d==0)printf("%d\n",a);
		else if(d>=a){
			int x=sqrt(a),y=inf;
			L(i,1,x)if(d%i==0){
				if(i>=a)y=min(y,i-a);
				if(d/i>=a)y=min(y,d/i-a);
			}
			printf("%d\n",b+y);
		}else{
			a=((a-1)/d+1)*d;
			b=((b-1)/d+1)*d;
			printf("%lld\n",(ll)a*b/d);
		}
	}	
	return 0;
}
