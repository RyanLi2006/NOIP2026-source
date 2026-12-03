#include<bits/stdc++.h>
using namespace std;
constexpr int S=1<<20;
char ib[S],ob[S],*p1=ib,*p2=ib,*p3=ob;
struct Fl{~Fl(){fwrite(ob,1,p3-ob,stdout);}}fl;
inline int gc(){
	if(p1==p2)p2=(p1=ib)+fread(ib,1,S,stdin);
	return p1==p2?EOF:*p1++;
}
inline void pc(char c){
	if(p3==ob+S)fwrite(ob,1,S,stdout),p3=ob;
	*p3++=c;
}
template<class T>inline void read(T&x){
	x=0;int c=gc(),f=1;
	while(c!=EOF&&c!='-'&&(c<'0'||c>'9'))c=gc();
	if(c==EOF)return;
	if(c=='-')c=gc(),f=-1;
	while(c<='9'&&c>='0')x=x*10+(c^'0'),c=gc();
	x*=f;
}
template<class T>inline void write(T x){
	if(x==0){pc('0');return;}
	unsigned __int128 y;
	if(x<0)pc('-'),y=-(unsigned __int128)x;
	else y=(unsigned __int128)x;
	int t=0;char s[45];
	while(y)s[t++]=char(y%10+'0'),y/=10;
	while(t--)pc(s[t]);
}
inline void reads(char *s){
	int c=gc();
	while(c!=EOF&&c<=' ')c=gc();
	if(c==EOF)return;
	while(c>' ')*s++=c,c=gc();
	*s='\0';
}
inline void writes(const char *s){
	while(*s)pc(*s++);
}
#define int long long
bool is_prime(int x){
	for(int i=2;i<=sqrt(x);++i)
		if(x%i==0)return 0;
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

//	freopen("chord6.in","r",stdin);



	int c,t;read(c),read(t);
	while(t--){
		int a,b;read(a),read(b);
		int g=__gcd(a,b);
		int lcm=a*b/g;
		if(lcm==a||lcm==b){
			write(lcm),pc('\n');
			continue;
		}
//		int ans=lcm;
		int _a=max(a,b),_b=min(a,b);
		a=_a,b=_b;
		int k=a-b;
		if(k==1){
			write(a*b),pc('\n');
			continue;
		}
		if(is_prime(k)){
			int f=a/k;
			if(a%k!=0)++f;
			int x=f*k-a;
			int a_=a+x,b_=b+x;
			write(a_*b_/__gcd(a_,b_)),pc('\n');
			continue;
		}
		else{
			int f[100005]={0},cnt=0;
			for(int i=1;i<=sqrt(k);++i)if(k%i==0){
				f[++cnt]=i,f[++cnt]=k/i;
			}
			sort(f+1,f+cnt+1);
			int _k=k;
			for(int i=cnt;i;--i){
				if(f[i]>=_b)_k=f[i];
			}
			int s=a/_k;
			if(a%_k!=0)++s;
			int x=s*_k-a;
			int a_=a+x,b_=b+x;
			write(a_*b_/__gcd(a_,b_)),pc('\n');
			continue;
		}
//		int x;
//		for(int i=1;i<=sqrt(a)+1;++i){
//			x=k*i-a;
//			if(x<0)continue;
//			int a_=a+x,b_=b+x;
//			int lcm_=a_*b_/__gcd(a_,b_);
//			if(lcm_<ans)ans=lcm_;
//		}
//		write(ans),pc('\n');
	}
	return 0;
}