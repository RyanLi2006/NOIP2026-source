#include<unistd.h>
#include<fcntl.h>
#include<type_traits>
#include<string>
#include<algorithm>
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
#define FILE "chord"
signed main(){
	int infd=0,outfd=1;
	if(!access(FILE".in",R_OK))
		infd=open(FILE".in",O_RDONLY),
		outfd=open(FILE".out",O_WRONLY|O_CREAT|O_TRUNC,0644);
	IO::Scanner sc(infd);
	IO::Printer pr(outfd);
	int c,t;
	long long a,b;
	sc(c,t);
	while(t--){
		sc(a,b);
		if(a==b){pr(a,'\n');continue;}
		if(a<b)std::swap(a,b);
		long long x,y,k=a-b,ans=9223372036854775807ll;
		for(long long i=1;i*i<=k;i++){
			div_t k_i=div(k,i);
			if(k_i.rem)continue;
			int p=i,q=k_i.quot;
			x=((a-1)/p+1)*p,y=((b-1)/p+1)*p;
			ans=std::min(ans,x/std::__gcd(x,y)*y);
			x=((a-1)/q+1)*q,y=((b-1)/q+1)*q;
			ans=std::min(ans,x/std::__gcd(x,y)*y);
		}
		pr(ans,'\n');
	}
	return 0;
}
//n的因数个数小于sqrt(3n^2)

/*
itchatta
mouchottodaketonariniitai
iyaiyamasakaenchouwauzai
gomennasai kaettene
nisankanotanso kiminonoudo
hitattetaiyodoronumanoyumeni
migattetatteiwaretamoperori
fuanjanai miraiwanai
sonokaoniumarekawaritaina

shitchatta
daikiraiouragaeshitatote
sokonidaisukiwakakuretenaito
kanaetai konoomoi
amoesugifutorukokoromawari
fattoomoisurimuokakageyou
deattakorotoonajiyouninarou
omoiegaku risoukyou
chibashirunegawayagadeando

dakedo daijoubunantekoiwadokonimonaino
dakara mousoukanshoudaishourenmei
aioidaiterisouosakenda
ikibanonaigushanomerodii
saichousentenseiterepooteeshon
nankaidattekasaneteikunda
owarinakiainomanimani saa
aiyaiya

ganbatta
doshiyoumonaisonowagamama
kanaetasakiniarunazojirenma
okotteru okottenai
aunnokokyuudezurerubiito
koregamoshieigayadoramanara
sutaffuroorumadewanorikiredo
nidotowamitakunai
hitosugikishoutenmoketsumo

dakedo daijoubunantekoioshinjiteshimauyo
dakara tsushouaijoutaishounenrei
aionikundemamottaisouga
tadashikuyugamihajimeruno
saiteijandousetaijinrooshon
nankaidattekizutsukeaunda
mazariauainofirosofii saa

dakedo daijoubunanteusoooboeteshimauyo
dakara dakara
mousoukanshoudaishourenmei
aioidaiterisouosakenda
ikibanonaigushanomerodii
saichousentenseiterepooteeshon
nankaidattekasaneteikunda
owarinakiainomanimani saa
tsushouaijoutaishounenrei
aionikundemamottaisouga
tadashikuyugamihajimeruno
saiteijandousetaijinrooshon
nankaidattekizutsukeaunda
mazariauainofirosofii saa
aiyaiya
*/