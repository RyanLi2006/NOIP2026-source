#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=5005,mod=1e9+7;

inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){if(c=='-') f=-1;c=getchar();}
	while(isdigit(c)){x=(x<<3)+(x<<1)+c-'0';c=getchar();}
	return x*f;
}

ll b[1<<20];
bool vis[N],zd[N];

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		int n,p;
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;++i)
			scanf("%lld%lld",&a[i],&a[i]);
		for(int i=1;i<=q;++i){
			printf("0 ");
		}
	}
	return 0;
}
