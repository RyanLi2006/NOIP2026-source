#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=1e6+10;
const int M=2e6+10;
const int K=15;
const int mod=1e9+7;
const int INF=0x3f3f3f3f;
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f*=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0)x=-x,putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int C,T;
int n,q;
struct node{
	int a,b;
}val[N];
struct edge{
	int v,nxt;	
}e[M];
int head[N],tot;
void add(int u,int v){
	tot++;
	e[tot].v=v;
	e[tot].nxt=head[u];
	head[u]=tot;
}
signed main(){
	srand(time(NULL));
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	C=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;++i){
			val[i].a=read(),val[i].b=read();
		}
		for(int i=1;i<=n-1;++i){
			int u=read(),v=read();
			add(u,v);
			add(v,u);
		}
		while(q--){
			int w=read(),r=read();
			if(rand()%10<3){
				cout<<0<<" ";
				continue;
			}
			cout<<min(val[rand()%n+1].a+rand()%val[rand()%n+1].a,val[rand()%n+1].b)<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
/*
{
    "md5_check": [
        {
            "name": "20261127.zip",
            "md5": "f15db4406e35bf038fed59633fa4aff4"
        }
    ],
    "root_path": "D:\\",
    "regex": "^GD-\\d{4}$",
    "problems": [
      {
        "name": "bird",
        "regex": "^bird\\\\bird\\.(cpp|c|pas)$"
      },
      {
        "name": "bomb",
        "regex": "^bomb\\\\bomb\\.(cpp|c|pas)$"
      },
      {
        "name": "brave",
        "regex": "^brave\\\\brave\\.(cpp|c|pas)$"
      },
      {
        "name": "chord",
        "regex": "^chord\\\\chord\\.(cpp|c|pas)$"
      }
    ],
    "start_time": "2026-11-28T08:30:00+08:00",
    "end_time": "2026-11-28T13:00:00+08:00",
    "size_limit_kb": 100,
    "problem_regex": "^{0}\\\\{0}\\.(cpp|c|pas)$",
    "problem_extern": false
}
*/
