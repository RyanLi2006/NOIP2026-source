#include<bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long llu;
const int mod=1000000007;
inline int read(){
	int ret=0,opt=0;char in=getchar();
	while(!isdigit(in)){opt|=(in=='-');in=getchar();}
	while(isdigit(in)){ret=(ret<<3)+(ret<<1)+(in^48);in=getchar();}
	return opt?-ret:ret;
}
int chpt,varc,lent,proc;
int attk[500010],dist[500010];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	chpt=read();varc=read();
	for(int _=1;_<=varc;_+=1){
		lent=read();proc=read();
		for(int i=1;i<=lent;i+=1){
			attk[i]=read();
		}for(int i=1;i<=lent;i+=1){
			dist[i]=read();
		}for(int i=1;i<=proc;i+=1){
			int v=read(),u=read(),w=read();
			{
				int l=1,r=lent,p=u;
				u=0;while(l<=r){
					int mid=(r-l)/2+l;
					if(dist[mid]>=p){
						u=mid;r=mid-1;
					}else l=mid+1;
				}w-=dist[u]-p;
				if(!u)u=lent+1;
			}
			int l=u-1,r=u,tag=0,opt=1;
			while(w>=0){
				if(opt){
					if(r>lent)break;
					if(attk[r]>v){
						if(tag)break;
						opt=!opt;tag=1;
						w-=dist[r]-dist[l];
					}else {
						v+=attk[r];
						tag=0;r+=1;
						w-=dist[r]-dist[r-1];
					}
				}else {
					if(l<=0)break;
					if(attk[l]>v){
						if(tag)break;
						opt=!opt;tag=1;
						w-=dist[r]-dist[l];
					}else {
						v+=attk[l];
						tag=0;l-=1;
						w-=dist[l+1]-dist[l];
					}
				}
			}printf("%lld",v);
			if(i<proc)printf(" ");
		}printf("\n");
	}return 0;
}