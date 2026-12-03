#include<iostream>
#include<cstdio>
#include<unordered_map>
#include<vector>
#include<cstring>
#include<algorithm>
#define ll long long
#define _abs(x) ((x)>0?(x):-(x))

//#define flame

#ifndef flame
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin),p1==p2)?EOF:*p1++)
#define pc(x) (p3==obuf+(1<<20)&&(fwrite(obuf,1,p3-obuf,stdout),p3=obuf),*p3++=(x))
#else
#define gc() getchar()
#define pc(x) putchar(x)
#endif
#define read(x)({\
	x=0;\
	bool f=false;\
	char ch=gc();\
	while(!isdigit(ch)) {\
		if(ch=='-') f=true;\
		ch=gc();\
	}\
	while(isdigit(ch)) x=(x<<3)+(x<<1)+ch-48,ch=gc();\
	x=f?-x:x;\
})
using namespace std;
char buf[1<<20],*p1=buf,*p2=buf,obuf[1<<20],*p3=obuf;
struct IO{
	~IO(){fwrite(obuf,1,p3-obuf,stdout);}
}io;
template<typename t>
inline void write(t x){
	if(x<0) pc('-'),x=-x;
	char stk[20];
	int top=0;
	do{stk[top++]=x%10+48;x/=10;}while(x);
	while(top) pc(stk[--top]);
	return ; 
}
constexpr int N=5e5+10;
constexpr ll mod=1e9+7;
int c,T;
int n,q;
vector<int> a;
ll ans,p;
unordered_map<string,bool> mm;
inline ll quick(ll a,ll b){
	ll sum=1;
	while(b){
		if(b&1) sum=sum*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return sum;
}
void dfs(int t,int x){
	if(t>=n){
//		cout<<t<<" "<<x<<endl;
		string s="";
		for(int i=1;i<=n;i++) s+=(char)(a[i]+48);
		if(mm.count(s)) return ;
//		cout<<"AAA:"<<s<<endl;
		mm[s]=true;
		ll y=0;
		for(int i=1;i<=n;i++) y+=a[i];
//		printf("%lld %lld\n",p,y);
		ans=(ans+quick(p,y))%mod;
		return ;
	}
	vector<int> b=a;
	for(int i=1;i<=n;i++) {
		if(i==x) continue;
		for(int l=i;l>=1;l--){
			for(int r=i;r<=n;r++){
//				cout<<"TTT";
//				for(int j=1;j<=n;j++) cout<<a[j];
//				cout<<endl<<endl;
				for(int j=l;j<=r;j++){
//					cout<<"AF"<<l<<" "<<r<<endl;
					a[j]=i;
				}
//				cout<<"TTTT";
//				for(int j=1;j<=n;j++) cout<<a[j];
//				cout<<endl<<endl;
				dfs(t+1,i);
				for(int j=l;j<=r;j++){
					a[j]=b[j];
				}
//				cout<<"TTTTT";
//				for(int j=1;j<=n;j++) cout<<a[j];
//				cout<<endl<<endl;
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(c);
	read(T);
	while(T--){
		mm.clear();
		ans=0;
		read(n);
		read(p); 
		a.reserve(n+1);
		a.push_back(0);
		for(int i=1;i<=n;i++){
			int x;
			read(x);
			a.push_back(x);
		}
		string s="";
		for(int i=1;i<=n;i++) s+=(char)(a[i]+48);
//		cout<<s<<endl;
		mm[s]=true;
		ll y=0;
		for(int i=1;i<=n;i++) y+=a[i];
		ans=(ans+quick(p,y))%mod;
		for(int i=1;i<=n;i++){
			int b=a[i];
			a[i]=i;
			s="";
			for(int j=1;j<=n;j++) s+=(char)(a[j]+48);
//			cout<<s<<endl;
			if(mm.count(s)) continue;
			mm[s]=true;
			ll y=0;
			for(int i=1;i<=n;i++) y+=a[i];
			ans=(ans+quick(p,y))%mod;
			a[i]=b;
		}
		dfs(0,0);
//		printf("\n\n");
		write(ans);
		pc('\n');
		vector<int>().swap(a);
	} 
	return 0;
}
//
//有老司辰带带萌新吗 
//助战有满塑50,二塑sp红和二塑赫多涅 
//1999 uid:119709183
