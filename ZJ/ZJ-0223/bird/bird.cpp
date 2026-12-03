#include<bits/stdc++.h>
namespace chuazen{
	#define ufor(i,x,y) for(int i=x;i<=y;i++)
	#define dfor(i,x,y) for(int i=x;i>=y;i--)
	#define N 5005
	#define MOD 1000000007
	#define P 17
	#define int long long
	#define getchar() ((p1==p2)&&(p2=(p1=in)+fread(in,1,1<<21,stdin),p1==p2)?EOF:*p1++)
	char *p1,*p2,in[1<<21],out[100];
	inline int read(){
		int x=0,f=1; char c=getchar();
		while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
		while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
		return x*f;
	}
	inline void write(int x){
		if(x<0)putchar('-'),x=-x;
		int tp=0;
		do out[++tp]=x%10+'0', x/=10; while(x);
		while(tp)putchar(out[tp--]);
	}
}
using namespace std;
using namespace chuazen;

int c,T,n,p,a[N];
int ans,b[N];
map<int,bool> hsh;

inline int qp(int x,int y){
	int res=1, base=x;
	while(y){
		if(y&1)res=res*base%MOD;
		base=base*base%MOD; y>>=1;
	}
	return res;
}

inline void dfs(int dep){
	if(dep==n+1){	
		int res=0,hh=0,fse=0;
		ufor(i,1,n){
			int k=b[i];
			if(k==i)continue;
			if(k<i)ufor(j,k,i-1)if(b[j]>i||b[j]==0)fse=1;
			if(k>i)ufor(j,i+1,k)if(b[j]<k||b[j]==0)fse=1;
		}
		ufor(i,1,n){
			int k=b[i];
			if(k==i)continue;
			if(k<i)ufor(j,k,i-1)if(b[j]>k||b[j]==0)if(fse)return;
			if(k>i)ufor(j,i+1,k)if(b[j]<i||b[j]==0)if(fse)return;
		}
		ufor(i,1,n){
			if(b[i]==0)b[i]=a[i];
			res+=b[i];
			hh=(hh*P+b[i])%MOD;
		}
		if(hsh[hh])return; hsh[hh]=true;
		ans=(ans+qp(p,res))%MOD;
		return;
	}
	ufor(i,0,n)b[dep]=i, dfs(dep+1);
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	c=read(), T=read();
	while(T--){
		n=read(), p=read(); ufor(i,1,n)a[i]=read();
		ans=0; hsh.clear(); dfs(1);
		write(ans), putchar('\n');
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}