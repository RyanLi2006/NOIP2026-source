#include<bits/stdc++.h>
using namespace std;
#define LL long long
const LL inf=1e18;
const int N=20,MOD=1e9+7;
void out(LL aa){
	if(aa<0){
		aa=-aa;
		putchar('-');
	}
	if(aa<=9)	putchar(aa+'0');
	else{
		out(aa/10);
		putchar(aa%10+'0');
	}
	return ;
}
LL n,p,ans=0;
bool vis[N];
LL a[N];
unordered_map< string , bool > mp;
LL expow(LL a,LL b){
	LL t=1;
	while(b){
		if(b&1)	t=t*a%MOD;
		a=a*a%MOD;
		b>>=1; 
	}
	return t;
}
string ss,s;
string get(LL aa){
	ss.clear();
	while(aa){
		ss=ss+(char)(aa%10+'0');
		aa/=10;
	}
	return ss;
}
void dfs(LL now){
	if(now==n+1){
		s.clear();
		LL sum=0;
		for(int i=1;i<=n;i++){
			s=s+get(a[i])+'#';
			sum+=a[i];
			sum%=MOD;
		}
		/*for(int i=1;i<=n;i++){
			printf("%lld ",a[i]);
		}printf("\n");*/
		if(mp[s]==0){
			//printf("{%lld}",sum);
			mp[s]=1;
			ans=(ans+expow(p,sum))%MOD;
		}
	}
	LL lst[N];
	for(int i=1;i<=n;i++){
		if(vis[i])	continue;
		vis[i]=1;
		dfs(now+1);
		vis[i]=0;
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int j=1;j<=n;j++)	lst[j]=a[j];
				for(int j=l;j<=r;j++)	a[j]=i;
				vis[i]=1;
				dfs(now+1);
				vis[i]=0;
				for(int j=1;j<=n;j++)	a[j]=lst[j];
			}
		}
	}
	return ;
}
void solve(){
	mp.clear();
	cin>>n>>p;
	ans=0;
	for(int i=1;i<=n;i++)	cin>>a[i];
	for(int i=1;i<=n;i++)	vis[i]=0;
	dfs(1);
	out(ans);
	putchar('\n');
	return ;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	LL c,T;
	cin>>c>>T;
	while(T--)	solve();
	return 0;
}
/*
0 1
1 2
0

0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
