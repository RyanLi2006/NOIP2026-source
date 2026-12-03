#include<cstdio>
#include<cstring>
#define nxln putchar('\n')
#define spac putchar(' ')
using namespace std;

const int MAXN=5e5+3, MOD=1e9+7;
int c,t,tmp;
int n,p,a[MAXN],x[MAXN];
int ans;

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

int qpowm(int b, int e){
	int res=1;
	while(e>0){
		if(e&1)res=res*b%MOD;
		b=b*b%MOD;e>>=1;
	}
	return res;	
}

void solve(){
}

// mazu ha solve the count of "could reach array"
// try to hanron: All - Illegal = Legal
// All: (n+1)^n
// Illegal:
// tsuki ha sum and mod: quick power and mod

// special D: only solve count

bool lechk(int na, int nb, int nc){
	if(na==0){
		if(a[1]!=0)return false;
	}
	if(nb==0){
		if(a[2]!=0)return false;
		if(a[1]>1)return false;
	}
	if(nc==0){
		if(a[3]!=0)return false;
		if(a[1]>1)return false;
		if(a[2]>2)return false;
	}
	if(na>2&&nb<2)return false;
}

void solve1(){
	int base[70]={0,1,2,3,1,2,3,4,2,3,4,5,3,4,5,6,1,2,3,4,2,3,4,5,3,4,5,6,4,5,6,7,2,3,4,5,3,4,5,6,4,5,6,7,5,6,7,8,3,4,5,6,4,5,6,7,5,6,7,8,6,7,8,9};
	int id=0;
	for(int i=0;i<=3;++i)for(int j=0;j<=3;++j)for(int k=0;k<=3;++k){
		if(!lechk(i,j,k))continue;
		ans=ans+qpowm(p,base[id]);
		id++;
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	c=qread();t=qread();
	while(t--){
		ans=0;
		n=qread();p=qread();
		for(int i=1;i<=n;++i)a[i]=qread();
		
		if(1){ // paoowa
			solve1();
		}
		/*else if(c>=10 && c<=12){ // special A
			solveA();
		}
		else if(c>=13 && c<=15){ // special B
			solveB();
		}
		else if(c>=16 && c<=18){ // special C
			solveC();
		}
		else{
			solve();
		}*/
		

		qwrite_ull(ans);nxln;
	}
	// ima made demo
	// utatte
	// odotte
	// waratte
	// shipaisuru ne
	// saikai
	
	return 0;
}
