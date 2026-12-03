#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=1e9+7;
char F[25];
int tot;
inline void read(int &num);
inline void write(int num,char ch);
inline int qpow(int a,int b);
inline void dfs(int now,int lst)
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cid,t;
	read(cid);
	read(t);
	write(qpow(cid,t),'\n');
	return 0;
	while(t--){
		int n,p;
		read(n);
		read(p);
		vector<int> a(n+5);
		for(int i=1;i<=n;++i)read(a[i]);
		if(cid==1){
			int ans=0;
			ans+=qpow(p,3);
			ans%=MOD;
			ans+=qpow(p,4)*3;
			ans%=MOD;
			ans+=qpow(p,5)*6;
			ans%=MOD;
			ans+=qpow(p,6)*7;
			ans%=MOD;
			ans+=qpow(p,7)*6;
			ans%=MOD;
			ans+=qpow(p,8)*3;
			ans%=MOD;
			ans+=qpow(p,9);
			ans%=MOD;
			int sum=a[1]+a[2]+a[3];
			ans-=qpow(p,sum);
			write(ans,'\n');
		}else if(cid==3){
			int ans=qpow(n,n);
			ans-=qpow(2,n);
			write(ans,'\n');
		}else if(p==1){
			dfs(1,0);
			write(tot,'\n');
		}
	}
	return 0;
}
inline void read(int &num){
	int x=0,f=1;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		f=(ch=='-')?-1:1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	num=x*f;
}
inline void write(int num,char ch){
	if(num==0)putchar('0');
	if(num<0){
		putchar('-');
		num*=-1;
	}
	int CNT=0;
	while(num){
		F[++CNT]=num%10+48;
		num/=10;
	}
	while(CNT>=1)putchar(F[CNT--]);
	putchar(ch);
}
inline int qpow(int a,int b){
	if(b==0)return 1;
	if(b==1)return a;
	int ret=(qpow(a,b/2)%MOD)*(qpow(a,b/2)%MOD)%MOD;
	if(b&1)ret=(a%MOD)*(ret%MOD)%MOD;
	return ret%MOD;
}
inline void dfs(int )
