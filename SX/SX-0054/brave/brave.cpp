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
constexpr int N=5e5+5;
int n,q;
struct monster{
	int a,x;
}m[N],c[N];
int b,y,r;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

//	freopen("brave1.in","r",stdin);

	int C,T;read(C),read(T);
	while(T--){
		read(n),read(q);
		for(int i=1;i<=n;++i)read(c[i].a);
		for(int i=1;i<=n;++i)read(c[i].x);
//		sort(c+1,c+n+1,[](const auto&l,const auto&r){
//			return l.x<r.x;
//		});
		for(int jjfjj=1;jjfjj<=q;++jjfjj){
			for(int i=1;i<=n;++i)m[i].a=c[i].a,m[i].x=c[i].x;
			read(b),read(y),read(r);
			int pos=0,f=1;
			if(y<m[1].x)pos=0;
			if(y>m[n].x){
				write(b),pc(' ');
				continue;
			}
			for(int i=1;i<n;++i)
				if(m[i].x<y&&y<m[i+1].x){
					pos=i;
					break;
				}
			++pos;
//			int lun=10;
			while(1){
				if(r<abs(y-m[pos].x)||(f==1&&y>=m[n].x)||(f==-1&&y<=m[1].x)||r<=0||pos==0||pos==n+1){
					write(b),pc(' ');
					break;
				}
				if(f==1){
					if(b<m[pos].a&&b<m[pos-1].a){
						write(b),pc(' ');
						break;
					}
				}
				if(f==-1){
					if(b<m[pos].a&&b<m[pos+1].a){
						write(b),pc(' ');
						break;
					}
				}
				r-=abs(y-m[pos].x);
				y=m[pos].x;
				if(b>=m[pos].a){
					b+=m[pos].a;
					m[pos].a=0;
					if(f==1)++pos;
					else --pos;
				}
				else{
//				writes("114514"),pc('\n');
					if(f==1)pos--,f=-1;
					else pos++,f=1;
				}
			}
		}
		pc('\n');
	}
	return 0;
}