#include<iostream>
#include<algorithm>
#include<cstring>
#include<unordered_map>
using namespace std;
typedef pair<int,int> PII;
typedef long long LL;
const int N=5005,P=1e9+7;
inline LL read(){
	LL res=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=0;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		res=(res<<3)+(res<<1)+ch-'0';
		ch=getchar();
	}
	if(!f) return -res;
	return res;
}
LL qmi(LL a,LL b){
	LL res=1;
	while(b){
		if(b&1) res=res*a%P;
		a=a*a%P;
		b>>=1;
	}
	return res;
}
int n,p,a[N];
void init(){
	n=read(),p=read();
	for(int i=1;i<=n;i++) a[i]=read();
	
}
struct node{
	int x,l,r;
}b[N];
int c[N];
bool st[N];
unordered_map<LL,bool> mp;
LL ans;
void dfs(int d){
	if(d==n+1){
		for(int i=1;i<=n;i++) c[i]=a[i]; 
		for(int i=1;i<=n;i++){
			for(int j=b[i].l;j<=b[i].r;j++) c[j]=b[i].x; 
		}
		LL id=0;
		for(int i=1;i<=n;i++) id=id*(n+1)+c[i];
		if(mp.count(id)) return;
		mp[id]=true;
		int s=0;
		for(int i=1;i<=n;i++) s+=c[i];
		ans=(ans+qmi(p,s))%P;
		return;
	}
	for(int i=1;i<=n;i++){
		if(st[i]) continue;
		st[i]=true;
		b[d].x=i,b[d].l=1,b[d].r=0;
		dfs(d+1);
		for(int j=i;j>=1;j--){
			for(int k=i;k<=n;k++){
				b[d].l=j,b[d].r=k;
				dfs(d+1);
			}
		}
		st[i]=false;
	}
}
void solve(){
	mp.clear();
	ans=0;
	dfs(1);
	
	printf("%lld\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		init();solve();
	}
	return 0;
}
/*
0 3
1 1
1
2 1
1 2
3 1 
1 2 3

*/
