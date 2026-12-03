#include<cstdio>
#include<cstring>
#define nxln putchar('\n')
using namespace std;

const int MAXN=5e5+3;
int c,t,tmp;
int n,q,a[MAXN],x[MAXN];
bool dft[MAXN];
long long y,dist;
unsigned long long b, rt;
bool fail=false, facing=false;
int far_left, far_right;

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

void solve_op(){
	fail=false;
	facing=false;
	far_left=far_right=0;
	memset(dft, 0, sizeof dft);
	b=qread_ull();y=qread();rt=qread_ull();
	// b: yuusha's attack
	// y: yuusha's pos
	// rt(r): remain time
	if(y>x[n]){
		qwrite_ull(b);putchar(' ');
		return;
	}
	int l=1,r=n,mid;
	while(l<r){
		mid=(l+r)/2;
		if(y>x[mid]){
			l=mid+1;
		}else{
			r=mid;
		}
	};
	// yuusha's pos < youkai_l's pos and > youkai_l-1
	while(rt>0){
		if(l<1 || l>n)break; // no youkai ahead
		dist=x[l]-y;
		if(dist<0)dist=-dist;
		if(dist<=rt){
			rt-=dist;
			y=x[l];
			if(b>=a[l]){ // win
				b+=a[l];
				dft[l]=true;
				fail=false;
				if(facing)--l;else ++l;// to next youkai
			}else{ // lose
				if(fail)break; // repeat lose
				fail=true;
				facing=!facing;
				// target to left youkai;
				if(facing){
					tmp=l;
					if(far_left)l=far_left;
					else{
						--l;
						while(dft[l])--l;
					}
					far_right=tmp;
				}else{
					tmp=l;
					if(far_right)l=far_right;
					else{
						++l;
						while(dft[l])++l;
					}
					far_left=tmp;
				}
			}
		}else{
			break;
		}
	}
	
	qwrite_ull(b);putchar(' ');
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	c=qread();t=qread();
	//if()
	while(t--){
		n=qread();q=qread();
		for(int i=1;i<=n;++i)a[i]=qread();
		for(int i=1;i<=n;++i)x[i]=qread();

		while(q--){
			solve_op();
		}
		nxln;
	}
	
	return 0;
}
