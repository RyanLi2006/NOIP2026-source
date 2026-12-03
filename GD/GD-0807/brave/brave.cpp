#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
#define fir first
#define sec second
using namespace std;
const int N=5e5+7,INF=1e15+1;
int C,T;
int n,q;
int s[N],d[N];
int nxtl,nxtr;
struct Node{
	int a,b,c,p;
	PII lst;
};
inline void wk(int a,int b,int c,int st,int pp,PII lsst){
	if(st==0){
		nxtl=-1;
		nxtr=st;//非-1可能被打，-1不行 
	}
	else if(st==n){
		nxtl=st;
		nxtr=-1;
	}
	else{
		nxtl=st;
		nxtr=st+1;
	}
	queue<Node> que;
	que.push({a,b,c,1,lsst});
	while(!que.empty()){
		auto u=que.front();
		que.pop();
		int tk=u.a,x=u.b,t=u.c,p=u.p;
		PII lst=u.lst;
		if(nxtl==-1&&nxtr==-1){
			printf("%lld ",tk);
			return ;
		}
		else if(nxtl==-1){
			if(p==-1){
				printf("%lld ",tk);
				return ;
			}
			else{
				if(t<d[nxtr]-x){
					printf("%lld ",tk);
					return ;
				}
				else{
					PII llst;
					if(s[nxtr]<=tk){
						tk+=s[nxtr];
						if(nxtr==n){
							printf("%lld ",tk);
							return ;
						}
						nxtr++;
						llst={1,1};
					}
					else{
						if(lst.fir==-1&&lst.sec==-1){
							printf("%lld ",tk);
							return ;
						}
						p=-1;
						llst={1,-1};
					}
					que.push({tk,d[nxtr],t-(d[nxtr]-x),p,llst});
				}
			}
		}
		else if(nxtr==-1){
			if(p==1){
				printf("%lld ",tk);
				return ;
			}
			else{
				if(t<x-d[nxtl]){
					printf("%lld ",tk);
					return ;
				}
				else{
					PII llst;
					if(s[nxtl]<=tk){
						tk+=s[nxtl];
						if(nxtl==0){
							printf("%lld ",tk);
							return ;
						}
						nxtl--;
						llst={-1,1};
					}
					else{
						if(lst.fir==1&&lst.sec==-1){
							printf("%lld ",tk);
							return ;
						}
						p=1;
						llst={-1,-1};
					}
					que.push({tk,d[nxtl],t-(x-d[nxtl]),p,llst});
				}
			}
		}
		else{
//			bool fl1=0,fl2=0;
			if(p==1){
				if(t<d[nxtr]-x){
					printf("%lld ",tk);
					return ;
				}
				else{
					PII llst;
					if(s[nxtr]<=tk){
						tk+=s[nxtr];
						if(nxtr==n){
							printf("%lld ",tk);
							return ;
						}
						nxtr++;
						llst={1,1};
					}
					else{
						if(lst.fir==-1&&lst.sec==-1){
							printf("%lld ",tk);
							return ;
						}
						p=-1;
						llst={1,-1};
					}
					que.push({tk,d[nxtr],t-(d[nxtr]-x),p,llst});
				}
			}
			else{
				if(t<x-d[nxtl]){
					printf("%lld ",tk);
					return ;
				}
				else{
					PII llst;
					if(s[nxtl]<=tk){
						tk+=s[nxtl];
						if(nxtl==0){
							printf("%lld ",tk);
							return ;
						}
						nxtl--;
						llst={-1,1};
					}
					else{
						if(lst.fir==1&&lst.sec==-1){
							printf("%lld ",tk);
							return ;
						}
						p=1;
						llst={-1,-1};
					}
					que.push({tk,d[nxtl],t-(x-d[nxtl]),p,llst});
				}
			}
		}
	}
	return ;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&s[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&d[i]);
		}
		d[0]=-INF,d[n+1]=INF;
		for(int i=1;i<=q;i++){
			int a,b,c;
			scanf("%lld%lld%lld",&a,&b,&c);//gj x t
			int st=upper_bound(d+1,d+n+1,b)-(d+1);
//			printf("out a b c t %lld %lld %lld %lld\n",a,b,c,st);
			wk(a,b,c,st,1,{1,1});
		}
		putchar('\n');
	}
	return 0;
}
/*
fins
可能有单调性 
可以考虑从第i个数向前枚举到最小的那个数，或者向右枚举到最小的
主要问题是能不能有足够的时间走的到 
mv t=\d1-d2\
如果朝向改变两次结果不变就break 
1-> -1<- 
*/
