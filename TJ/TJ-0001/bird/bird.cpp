#include<iostream>
#include<map>
#include<set>
#include<queue>
#include<cstdlib>
#include<cassert>
#include<cmath>
#include<cstring>
#include<string>
#include<cstdio>
using namespace std;
namespace KitoTaisu{
	char *p1,*p2,buf[32769];
	#define nc() (((p1==p2)&&((p2=((p1=buf)+fread(buf,1,32767,stdin)),p1==p2)))?EOF:(*p1++))
	template<typename ra>
	ra read(){
		ra x=0,f=1;
		char ch=nc();
		while(ch<48||ch>57){
			if(ch=='-')f=-1;
			ch=nc();
		}
		while(47<ch&&ch<58){
			x=x*10+(ch^48);
			ch=nc();
		}
		return x*f;
	}
	int readstr(char* str,char l='a',char r='z'){
		int len=0;
		char ch=nc();
		while(ch<l||ch>r){
			ch=nc();
		}
		while(l<=ch&&ch<=r){
			str[len++]=ch;
			ch=nc();
		}
		return len;
	}
	char readchar(char l='a',char r='z'){
		char ch=nc();
		while(ch<l||ch>r){
			ch=nc();
		}
		return ch;
	}
}
using KitoTaisu::read;
using KitoTaisu::readstr;
using KitoTaisu::readchar;
#define md 1000000007
int id,t,n,p,a[18],b[18],c[18][18];
long long tmp,sum,bd[260];
bool mark,vis[18];
void dfs(int d){
	if(d==n){
		for(int i=1;i<=n;++i)if(c[i][d]!=b[i])return;
		mark=1;
		return;
	}
	for(int i=1;i<=n;++i){
		if(!vis[i]){
			for(int j=1;j<=n;++j)c[j][d+1]=c[j][d];
			if(c[i][d+1]!=b[i]){
				if(b[i]==0)continue;
				if(i<b[i]){
					for(int j=i;j<=b[i];++j)c[j][d+1]=b[i];
				}
				else{
					for(int j=b[i];j<=i;++j)c[j][d+1]=b[i];
				}
			}
			vis[i]=1;
			dfs(d+1);
			vis[i]=0;
			if(mark)return;
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	id=read<int>(),t=read<int>();
	while(t--){
		n=read<int>(),p=read<int>();
		for(int i=1;i<=n;++i)a[i]=read<int>();
		sum=0,bd[0]=1;
		for(int i=1;i<257;++i)bd[i]=bd[i-1]*p%md;
		for(int i=0;i<=n;++i)b[i]=0;
		while(!b[0]){
			mark=0;
			memset(vis,0,sizeof(vis));
			for(int i=1;i<=n;++i)c[i][0]=a[i];
			dfs(0);
			if(mark){
				tmp=0;
				for(int i=1;i<=n;++i)tmp+=b[i];
				sum=(sum+bd[tmp])%md;
			}
			++b[n];
			tmp=n;
			while(b[tmp]>n){
				b[tmp]=0;
				--tmp;
				++b[tmp];
			}
		}
		printf("%lld\n",sum);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
