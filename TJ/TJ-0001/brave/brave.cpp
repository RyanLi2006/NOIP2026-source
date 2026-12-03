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
int c,t,n,q,y,len,lft,rgt,stk[500002],x[500002],nxt[500002],prv[500002];
long long r,b,a[500002],pre[500002];
int midf_l(int pl){
	int l=1,r=n,mid=(l+r)>>1,ans=0;
	while(l<=r){
		if(x[mid]<=pl)ans=max(ans,mid),l=mid+1;
		else r=mid-1;
		mid=(l+r)>>1;
	}
	return ans;
}
int midf_r(int pl){
	int l=1,r=n,mid=(l+r)>>1,ans=n+1;
	while(l<=r){
		if(x[mid]>=pl)ans=min(ans,mid),r=mid-1;
		else l=mid+1;
		mid=(l+r)>>1;
	}
	return ans;
}
bool go_l(){
	if(r>=x[lft]-x[prv[lft]]){
		r-=x[lft]-x[prv[lft]];
		b+=pre[lft-1]-pre[prv[lft]];
		lft=prv[lft]+1;
		//printf("Algebra %lld %d %d %lld %lld %lld\n",b,lft,rgt,a[lft-1],a[rgt+1],r);
		if(lft==1)return 1;
		if(b>=a[lft-1]){
			b+=a[lft-1];
			--lft;
			if(lft==1)return 1;
			else return go_l();
		}
		else{
			if(r<x[rgt]-x[lft-1])return 1;
			r-=x[rgt]-x[lft-1];
			return 0;
		}
	}
	else{
		b+=pre[lft-1]-pre[midf_r(x[lft]-r)-1];
		return 1;
	}
}
bool go_r(){
	if(r>=x[nxt[rgt]]-x[rgt]){
		r-=x[nxt[rgt]]-x[rgt];
		b+=pre[nxt[rgt]-1]-pre[rgt];
		rgt=nxt[rgt]-1;
		if(rgt==n)return 1;
		if(b>=a[rgt+1]){
			b+=a[rgt+1];
			++rgt;
			if(rgt==n)return 1;
			else return go_r();
		}
		else{
			if(r<x[rgt+1]-x[lft])return 1;
			r-=x[rgt+1]-x[lft];
			return 0;
		}
	}
	else{
		b+=pre[midf_l(x[rgt]+r)]-pre[rgt];
		return 1;
	}
}
long long solve(){
	b=read<long long>(),y=read<int>(),r=read<long long>();
//	if(t==95689){
//		printf("%lld %d %lld\n",b,y,r);
//	}
	rgt=midf_r(y);
	r-=x[rgt]-y;
	if(rgt==n+1||r<0)return b;
	if(b>=a[rgt]){
		b+=a[rgt];
		lft=rgt;
	}
	else{
		if(rgt==1)return b;
		r-=x[rgt]-x[rgt-1];
		if(r<0||b<a[rgt-1])return b;
		b+=a[rgt-1];
		lft=rgt=rgt-1;
		//printf("Algebra %lld %d %d %lld %lld %lld\n",b,lft,rgt,a[lft-1],a[rgt+1],r);
		if(go_l())return b;
		//printf("Algebra %lld %d %d %lld %lld %lld\n",b,lft,rgt,a[lft-1],a[rgt+1],r);
	}
	while(true){
		if(go_r()||go_l())return b;
		if(b<a[lft-1]&&b<a[rgt+1])return b;
		//printf("Algebra %lld %d %d %lld %lld %lld\n",b,lft,rgt,a[lft-1],a[rgt+1],r);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read<int>(),t=read<int>();
	while(t--){
		n=read<int>(),q=read<int>();
		for(int i=1;i<=n;++i)a[i]=read<long long>(),pre[i]=pre[i-1]+a[i];
		pre[n+1]=pre[n];
		for(int i=1;i<=n;++i)x[i]=read<int>();
		x[0]=x[1],x[n+1]=x[n];
		len=0;
//		if(t==95689){
//			printf("%d %d\n",n,q);
//			for(int i=1;i<=n;++i)printf("%lld ",a[i]);
//			printf("\n");
//			for(int i=1;i<=n;++i)printf("%d ",x[i]);
//			printf("\n");
//		}
		for(int i=1;i<=n;++i){
			while(len&&a[stk[len]]*2<a[i]){
				nxt[stk[len]]=i;
				--len;
			}
			stk[++len]=i;
		}
		while(len){
			nxt[stk[len]]=n+1;
			--len;
		}
		for(int i=n;i;--i){
			while(len&&a[stk[len]]*2<a[i]){
				prv[stk[len]]=i;
				--len;
			}
			stk[++len]=i;
		}
		while(len){
			prv[stk[len]]=0;
			--len;
		}
		//for(int i=1;i<=n;++i)printf("Chtholly %d %d\n",prv[i],nxt[i]);
		while(q--)printf("%lld ",solve());
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
