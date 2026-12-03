#include<cstdio>
#define nxln putchar('\n')
using namespace std;

const int MAXN=1e9+7;
int c,t;
unsigned long long a,b,tmp,x;

/*
bitset<MAXN> pr;

void pre_prime(){
	pr.set();pr.reset(0);pr.reset(1);
	for(int i=2;(long long)i*i<=MAXN;++i)
	if(pr[i])for(int j=i*i;j<=MAXN;j+=i)pr.reset(j);
}
*/

// I love math hontou ni
// watashi ha fukaku fukaku kankaeta kedo
// montai no genri ha zenzen wakaranai wa
// god blessing
// the last challenge
// wtgkovip

int qread(){
	int x=0;
	bool f=false;
	char ch=getchar();
	while((ch<'0'||ch>'9')&&(ch!='-'))ch=getchar();
	if(ch=='-'){f=true;ch=getchar();}
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-48);
		ch=getchar();
	}
	return f?-x:x;
}
unsigned long long qread_ull(){
	unsigned long long x=0;
	bool f=false;
	char ch=getchar();
	while(ch<'0'||ch>'9')ch=getchar();
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-48);
		ch=getchar();
	}
	return x;
}
void qwrite(int x){
	bool f=false;
	static int sta[23];
	int top=0;
	if(x<0){x=-x;f=true;}
	while(x){
		sta[top++]=x%10;
		x/=10;
	}
	if(f)putchar('-');
	while(top)putchar(sta[--top]+48);
}
void qwrite_ull(unsigned long long x){
	static int sta[23];
	int top=0;
	while(x){
		sta[top++]=x%10;
		x/=10;
	}
	while(top)putchar(sta[--top]+48);
}

void solve(){
	if(a==b)return;
	if(a<b){tmp=a;a=b;b=tmp;}//swap
	if(b==1)return;
	if(a%b==0)return;
	int ap=a,bp=b;
	while(a/b>1){
		++a;++b;
		if(a%b==0)return;
	}
	a=ap*bp;
}

void solveA(){
	a=a*b;
	return;
}
void solveB(){
	if(a==b)return;
	if(a<b){tmp=a;a=b;b=tmp;}//swap
	if(b==1)return;
	if(a%b==0)return;
	int ap=a,bp=b;
	while(a/b>1){
		++a;++b;
		if(a%b==0)return;
	}
}
void solveC(){
	if(a<b){tmp=a;a=b;b=tmp;}
	a=(a-b)*2;
	return;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//pre_prime();
	c=qread();t=qread();
	while(t--){
		a=qread_ull();b=qread_ull();
		
		if(c>=10 && c<=12){ // special A
			solveA();
		}else if(c>=13 && c<=15){ // special B
			solveB();
		}else if(c>=16 && c<=18){ // special C
			solveC();
		}else{
			solve();
		}
		
		qwrite_ull(a);nxln;
	}
	
	return 0;
}
