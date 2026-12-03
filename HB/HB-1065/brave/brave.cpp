#include<unistd.h>
#include<fcntl.h>
#include<type_traits>
#include<string>
#include<algorithm>
#include<list>
#include<unordered_map>
namespace IO{
	using namespace std;
	class Printer{
		#define pc(ch)(p3==out+buf&&::write(fd,p3=out,buf),*p3++=ch)
		constexpr static int buf=1<<20;
		char*out,*p3;
		int fd;
		public:
			Printer(int fd=1):fd(fd){p3=out=new char[buf];}
			~Printer(){::write(fd,out,p3-out);delete[]out;}
			void flush(){::write(fd,out,p3-out),p3=out;}
			void operator()(char v){pc(v);}
			void operator()(char*v){while(*v)pc(*v++);}
			void operator()(const char*v){while(*v)pc(*v++);}
			void operator()(const string&v){operator()(v.data());}
			template<typename T>
			typename enable_if<is_integral<T>::value,void>::type operator()(T v){
				if(!v){pc(48);return;}
				bool flag=0;
				if(is_signed<T>::value&&!T(v<<1))v/=10,flag=1;
				if(v<0)v=-v,pc(45);
				static char str[64];
				int cnt=63;
				while(v)str[--cnt]=v%10^48,v/=10;
				operator()(str+cnt);
				if(flag)pc(56);
			}
			template<typename T,typename...R>
			__always_inline void operator()(T v,R...r){
				operator()(v),operator()(r...);
			}
		#undef pc
	};
	class Scanner{
		#define gc()(p1==p2&&(p2=in+::read(fd,p1=in,buf)),p1==p2?(eof=1,4):*p1++)
		constexpr static int buf=1<<20;
		char*in,*p1,*p2,ch;
		int fd;
		bool eof;
		public:
			Scanner(int fd=0):fd(fd){p1=p2=in=new char[buf],eof=0;}
			~Scanner(){delete[]in;}
			operator bool(){return!eof;}
			bool is_eof(){return eof;}
			char peek(){
				if(eof)return 4; 
				return p1==p2&&(p2=in+::read(fd,p1=in,buf)),p1==p2?(eof=1,4):*p1;
			}
			void operator()(char&v){
				if(eof)v=4;else v=gc();
			}
			void operator()(char*v){
				if(eof){*v=0;return;}
				while(isspace(ch=gc()));
				if(eof){*v=0;return;}
				*v=ch;
				while(isgraph(*++v=gc()));
				*v=0;
			}
			void operator()(string&v){
				v="";
				if(eof)return;
				while(isspace(ch=gc()));
				if(eof)return;
				do v+=ch;while(isgraph(ch=gc()));
			}
			template<typename T>
			typename enable_if<is_integral<T>::value,void>::type operator()(T&v){
				v=0;
				if(eof)return;
				while(isspace(ch=gc()));
				if(eof)return;
				bool flag=ch==45;
				flag&&(ch=gc());
				do v=v*10+(ch^48);while(isdigit(ch=gc()));
				flag&&(v=-v);
			}
			template<typename T>T next(){
				T v;operator()(v);return v;
			}
			template<typename T,typename...R>
			__always_inline void operator()(T&v,R&...r){
				operator()(v),operator()(r...);
			}
		#undef gc
	};
}
#define FILE "brave"
signed main(){
	int infd=0,outfd=1;
	if(!access(FILE".in",R_OK))
		infd=open(FILE".in",O_RDONLY),
		outfd=open(FILE".out",O_WRONLY|O_CREAT|O_TRUNC,0644);
	IO::Scanner sc(infd);
	IO::Printer pr(outfd);
	int c,t,n,q;
	sc(c,t);
	while(t--){
		sc(n,q);
		std::unordered_map<int,int>atk;
		std::list<int>mos;
		{
			int*a=new int[n];
			for(int i=0;i<n;i++)
				sc(a[i]);
			for(int i=0,x;i<n;i++)
				sc(x),mos.insert(mos.end(),x),atk[x]=a[i];
			delete[]a;
		}
		while(q--){
			int y;long long b,r;
			bool face=1;
			int fail=0,pos;long long time;
			sc(b,y,r);pos=y;
			auto cmos=mos;
			std::list<int>::iterator k=cmos.end();
			for(auto p=cmos.begin();p!=cmos.end();++p)
				if(*p>y){k=p;break;}
			if(k!=cmos.end())
				time=abs(pos-*k),pos=*k;
			while(k!=cmos.end()&&fail<2&&time<=r){
				if(b>=atk[*k]){
					b+=atk[*k];
					auto p=face?k++:k--;
					cmos.erase(p);
					fail=0;
				}else{
					(face=!face)?++k:--k;
					++fail;
				}
				if(k!=cmos.end())
					time+=abs(pos-*k),pos=*k;
			}
			pr(b,' ');
		}
		pr('\n');
	}
	return 0;
}

/*
daitanfutekinihaikarakakumei
rairairakurakuhansenkokka
hinomarujirushinonirinshakorogashi
akuryoutaisan'aishiibiiemu
kanjousen'ohashirinukete
touhonseisounannosono
shounenshoujosengokumusou
ukiyonomanimani

senbonzkura yorunimagire
kiminokoemo todokanaiyo
kokowautage haganenoori
sonodantoudaidemioroshite
sanzensekai tokoyonoyami
nagekuutamo kikoenaiyo
seirannosora harukakanata
sonokousenjuudeuchinuite

hyakusenrenmanomitamewashoukou
ittarikittarinooirandouchuu
aitsumokoitsumominnadeatsumare
seijanokoushin wantsuusanshii
zenjoumon'okugurinukete
anrakujoudouyakubarai
kittoshuumakuwadaidan'en
hakushunoaimani

senbonzkura yorunimagire
kiminokoemo todokanaiyo
kokowautage haganenoori
sonodantoudaidemioroshite
sanzensekai tokoyonoyami
nagekuutamo kikoenaiyo
kibounooka harukakanata
sonosenkoudan'ouchiagero

kanjousen'ohashirinukete
touhonseisounannosono
shounenshoujosengokumusou
ukiyonomanimani

senbonzkura yorunimagire
kiminokoemo todokanaiyo
kokowautage haganenoori
sonodantoudaiotobiorite
senbonzkura yorunimagire
kimigautai bokuwaodaru
kokowautage haganenoori
saakousenjuuouchimakure
*/