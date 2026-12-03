#include<cstdio>
#include<algorithm>
#define int long long
#define MAXN 600100
namespace IO{
	inline int read(void){
		register char c;
		register int res=0,e=1;
		do{c=getchar();}while(!(c<='9'&&c>='0'||c=='-'));
		if(c=='-')e=-1,c='0';
		do{
			res=(res<<1)+(res<<3)+c-'0';
			c=getchar();
		}while(c<='9'&&c>='0');
		return e*res;
	}
	inline void write(int x){
		if(x<0)putchar('-'),x=-x;
		if(x>9)write(x/10);
		putchar(x%10+'0');
		return ;
	}
}using namespace IO;
int C,T;
int n,Q;
struct monster{
	int sth,loc;
}mos[MAXN];
int qz[MAXN];
bool cmp1(monster x,monster y){return x.loc<y.loc;}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read();T=read();
	if(10<=C&&C<=12||C==3){
		while(T--){
			n=read();Q=read();
			for(int i=1;i<=n;i++)mos[i].sth=read();
			for(int i=1;i<=n;i++)mos[i].loc=read();
			std::sort(mos+1,mos+n+1,cmp1);
			mos[0].loc=-1000000005ll;
			for(int i=1;i<=n;i++)qz[i]=qz[i-1]+mos[i].sth;
			while(Q--){
				int ack,pos,lim;
				ack=read();pos=read();lim=read();
				int LL=0,RR=n;
				while(LL<RR){
					int mid=(LL+RR+1)>>1;
					if(pos<mos[mid].loc)RR=mid-1;
					else LL=mid;
				}//LL,LL+1
				int L=LL,R=LL+1;
				int tim=0,drt=1;
				bool suc=true;
				while(!(drt==1&&R>n||drt==-1&&L<1)){
					if(ack>=30){
						if(drt==1){
							int gL=R-1,gR=n;
							while(gL<gR){
								int mid=(gL+gR+1)>>1;
								if(tim+mos[mid].loc-pos<=lim)gL=mid;
								else gR=mid-1;
							}
							ack+=qz[gL]-qz[R-1];
						}
						else{
							int gL=1,gR=L+1;
							while(gL<gR){
								int mid=(gL+gR)>>1;
								if(tim+pos-mos[mid].loc<=lim)gR=mid;
								else gL=mid+1;
							}
							ack+=qz[L]-qz[gR-1];
						}
						break;
					}
					if(drt==1){
						tim+=mos[R].loc-pos;
						pos=mos[R].loc;
						if(tim>lim)break;
						if(ack>=mos[R].sth){
							ack+=mos[R].sth;
							R+=1;
							suc=true;
						}
						else{
							drt=-1;
							if(suc==false)break;
							suc=false;
						}
					}
					else{
						tim+=pos-mos[L].loc;
						pos=mos[L].loc;
						if(tim>lim)break;
						if(ack>=mos[L].sth){
							ack+=mos[L].sth;
							L-=1;
							suc=true;
						}
						else{
							drt=1;
							if(suc==false)break;
							suc=false;
						}
					}
				}
				write(ack);
				if(Q!=0)putchar(' ');
			}
			putchar('\n');
		}
		return 0;
	}
	while(T--){
		n=read();Q=read();
		for(int i=1;i<=n;i++)mos[i].sth=read();
		for(int i=1;i<=n;i++)mos[i].loc=read();
		std::sort(mos+1,mos+n+1,cmp1);
		mos[0].loc=-1000000005ll;
		while(Q--){
			int ack,pos,lim;
			ack=read();pos=read();lim=read();
			int LL=0,RR=n;
			while(LL<RR){
				int mid=(LL+RR+1)>>1;
				if(pos<mos[mid].loc)RR=mid-1;
				else LL=mid;
			}//LL,LL+1
			int L=LL,R=LL+1;
			int tim=0,drt=1;
			bool suc=true;
			while(!(drt==1&&R>n||drt==-1&&L<1)){
				if(drt==1){
					tim+=mos[R].loc-pos;
					pos=mos[R].loc;
					if(tim>lim)break;
					if(ack>=mos[R].sth){
						ack+=mos[R].sth;
						R+=1;
						suc=true;
					}
					else{
						drt=-1;
						if(suc==false)break;
						suc=false;
					}
				}
				else{
					tim+=pos-mos[L].loc;
					pos=mos[L].loc;
					if(tim>lim)break;
					if(ack>=mos[L].sth){
						ack+=mos[L].sth;
						L-=1;
						suc=true;
					}
					else{
						drt=1;
						if(suc==false)break;
						suc=false;
					}
				}
			}
			write(ack);
			if(Q!=0)putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}//memset
//C two divide 
