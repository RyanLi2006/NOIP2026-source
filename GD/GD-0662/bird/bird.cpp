#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define x first
#define y second
inline int in(){
	static int a,f;
	static char ch;
	a=0,f=1;
	ch=getchar();
	for(;!isdigit(ch);ch=getchar())if(ch=='-')f=-1;
	for(;isdigit(ch);ch=getchar())a=(a<<1)+(a<<3)+ch-'0';
	return a*f;
}
const int N=20,Mod=1e9+7;
int a[N],b[N];
int n,p,ans;
inline void init(){
	ans=0;
	n=in();p=in();
	for(int i=1;i<=n;i++){
		a[i]=in();
		b[i]=a[i];
	}
}
void sch(int now=1,int bec=1){
	if(now==n+1){
		int sum=0;
		for(int i=1;i<=n;i++){
//			printf("%lld ",b[i]);
		sum+=b[i];}
//		printf("\n");
		ans=(int)(ans+pow(p,sum))%Mod;
		return ;
	}
	for(int i=bec;i<now;i++){
		if(a[i]==now)continue;
		for(int j=now+1;j<=n;j++){
			if(a[j]==now)continue;
			for(int k=i;k<j;k++)b[k]=now;
			sch(max(j,now+1),j+1);
			for(int k=i;k<j;k++)b[k]=a[k];
		}
	}
	if(now>1&&now<n){
		b[now-1]=b[now] =b[now+1]=now;
		sch(now+2,now+1);
		if(now>1){
		
		}if(now<n){
		
		}
	}
	
}
signed main(){
	freopen("bird1.in","r",stdin);
//	freopen("bird.out","w",stdout);
	int c,t;
	c=in();t=in();
	while(t--){
		init();
		sch();
		printf("%lld\n",ans);
	}
	return 0;
} 
