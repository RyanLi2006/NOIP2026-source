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
const int N=5e3+10,mod=1e9+7;
int n;long long res=0,p;
int rec[N],a[N];
inline long long fpow(long long a,long long k){
	register long long ans=1;
	while(k){
		if(k&1) ans=ans*a%mod;
		a=a*a%mod;
		k>>=1;
	}
	return ans;
}
inline void DFS(int layer){
	if(layer==n+1){
		register long long sum=0;
		for(register int i=1;i<=n;i=-~i) sum+=rec[i];
		res+=fpow(p,sum);res%=mod; 
		return;
	}
	for(register int i=0;i<=n;i=-~i){
		bool flag=1;if(a[i]!=0&&i==0) continue;
		for(register int j=i;j<=layer-1;j=-~j){
			if(rec[j]>i&&rec[j]<=i){
				flag=0;
				break;
			}
		}
		if(flag)rec[layer]=i,DFS(layer+1),rec[layer]=0;
	} 
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	register int i,C,T;
	read(C);read(T);
	while(T--){
		read(n);read(p);res=0;
		for(i=1;i<=n;i=-~i) read(a[i]);
		DFS(1);
		write(res),putchar('\n');
	}
	return 0;
}
