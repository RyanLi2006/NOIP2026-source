#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while (c<'0' || c>'9'){
		if (c=='-') f=-1;
		c=getchar();
	}
	while ('0'<=c && c<='9'){
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*f;
}
const int N=2e6;
int c,t;
int base[N+5],power[N+5],tot=0;
int vis[N+5],d[N+5],cnt=0;
int lcm(int a,int b){
	return a*b/__gcd(a,b);
}
void solve(int x){
	tot=0;
	for (int i=2;i*i<=x;i++){
		if (x%i==0){
			base[++tot]=i;
			power[tot]=0;
		}
		while (x%i==0){
			x/=i;
			power[tot]++;
		}
	}
	if (x>1){
		base[++tot]=x;
		power[tot]=1;
	}
}
void dfs(int x,int num){
	if (x==tot+1){
		d[++cnt]=num;
		return ;
	}
	int t=1;
	dfs(x+1,num);
	for (int i=1;i<=power[x];i++){
		t*=base[x];
		dfs(x+1,num*t);
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while (t--){
		int a,b;
		scanf("%lld%lld",&a,&b);
		if (a<b){
			swap(a,b);
		}
		if (a%b==0){
			printf("%lld\n",a);
			continue;
		}
		if (b>a-b){
			int c=(b-1)/(a-b)+1;
			printf("%lld\n",lcm(c*(a-b),(c+1)*(a-b)));
		}
		else {
			solve(a-b);
//			for (int i=1;i<=tot;i++){
//				cout<<base[i]<<' '<<power[i]<<'\n';
//			}
			cnt=0;
			memset(vis,0,sizeof(vis));
			dfs(1,1);
			sort(d+1,d+cnt+1);
//			for (int i=1;i<=cnt;i++){
//				cout<<d[i]<<' ';
//			}
//			puts("");
			int pos=lower_bound(d+1,d+cnt+1,b)-d;
//			cout<<pos<<' '<<d[pos]<<' '<<d[pos]+a-b<<'\n';
			printf("%lld\n",lcm(d[pos],d[pos]+a-b));
		}
	} 
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
