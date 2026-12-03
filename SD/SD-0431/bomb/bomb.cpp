#include<cstdio>
#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
template<typename T>inline void read(T &x){
	bool f=0;x=0;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=1;ch=getchar();}
	while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	x=(f?-x:x);return;
}
template<typename T>inline void write(T x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');return;
}
const int N=5e5+10;
int n,Q,a[N];
struct Emeny{long long a,x;}e[N];
bool cmp(Emeny x,Emeny y){
	return x.x<y.x;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	return 0;
}
