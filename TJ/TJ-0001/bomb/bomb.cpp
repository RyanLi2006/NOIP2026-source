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
#include<algorithm>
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
int c,t,n,q,rd1,rd2,tmp,ans,lg[4098],d[14][14],a[400002],b[400002],f[4098][14][14],g[4098];
bool mp[14][14],dmp[4098][14];
inline int lowbit(int x){
	return x&(-x);
}
void floyd(){
	for(int i=1;i<=n;++i)d[i][i]=0;
	for(int k=1;k<=n;++k){
		for(int i=1;i<=n;++i){
			for(int j=1;j<=n;++j){
				d[i][j]=min(d[i][j],d[i][k]+d[k][j]);
			}
		}
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read<int>(),t=read<int>();
	for(int i=0;i<13;++i)lg[(1<<i)]=i;
	while(t--){
		n=read<int>(),q=read<int>();
		memset(mp,0,sizeof(mp));
		memset(f,0x3f,sizeof(f));
		memset(d,0x3f,sizeof(d));
		for(int i=1;i<=n;++i)a[i]=read<int>(),b[i]=read<int>();
		for(int i=1;i<n;++i){
			rd1=read<int>(),rd2=read<int>();
			mp[rd1][rd2]=mp[rd2][rd1]=1;
			d[rd1][rd2]=d[rd2][rd1]=1;
		}
		floyd();
		for(int i=1;i<(1<<n);++i){
			for(int j=1;j<=n;++j){
				dmp[i][j]=dmp[i-lowbit(i)][j]|dmp[lg[lowbit(i)]+1][j];
			}
		}
		for(int i=1;i<=n;++i)f[(1<<(i-1))][i][0]=0;
		for(int i=1;i<(1<<n);++i){
			for(int j=1;j<=n;++j){
				if((1<<(j-1))&i){
					tmp=i^(1<<(j-1));
					if(!dmp[tmp][1<<(j-1)])continue;
					for(int k=1;k<=n;++k){
						if((1<<(k-1))&tmp){
							for(int p=0;p<=n;++p){
								if(mp[k][j])f[i][j][p]=min(f[i][j][p],f[tmp][k][p]+1);
								else if(p)f[i][j][p]=min(f[i][j][p],f[tmp][k][p-1]+1);
							}
						}
					}
				}
			}
			for(int j=1;j<=n;++j){
				for(int k=1;k<=n;++k){
					for(int p=0;p<=n;++p){
						f[i][j][p]=min(f[i][j][p],f[i][k][p]+d[j][k]);
					}
				}
			}
		}
		g[0]=0;
		for(int i=1;i<(1<<n);++i)g[i]=max(g[i-lowbit(i)],a[lg[lowbit(i)]]);
		for(int i=1;i<(1<<n);++i){
			for(int j=1;j<=n;++j){
				for(int k=1;k<=n;++k){
					f[i][j][k]=min(f[i][j][k],f[i][j][k-1]);
				}
			}
		}
		while(q--){
			ans=0x3f3f3f3f;
			rd1=read<int>(),rd2=read<int>();
			for(int i=1;i<(1<<n);++i){
				for(int j=1;j<=n;++j){
					if(f[i][j][min(rd2,n)]<=rd1){
						ans=min(ans,g[(1<<n)-1-i]);
					}
				}
			}
			printf("%d\n",ans);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
//hopeless
//program some rediculus programs,then AFO.
//"rediculus",my whk appearance belike,hopeless,meow.

//bomb!my OI life is like a starmine!

//trying to use an id ended by "Love" maybe means being a top,like top esports.I learn it now.
