#include<bits/stdc++.h>
#define int long long
#define debug printf("!!!\n")
using namespace std;
int read(){
	char c=getchar();
	int x=0,f=1;
	for(;c<'0'||c>'9';c=getchar()) if(c=='-') f=-1;
	for(;c>='0'&&c<='9';c=getchar()) x=x*10+c-'0';
	return x*f;
}
void write(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
void write(int x,char c){
	write(x);putchar(c);
}
const int N=5005,mod=1e9+7;
int _,n,a[N],p,ans,b[N];
map<int,bool> mp;
struct node{
	int a[N];
};
queue<node> q;
int qp(int x,int y){
	y%=(mod-1);
	int res=1;
	for(;y;y>>=1,x=x*x%mod) if(y&1) res=res*x%mod;
	return res;
}
int calc(int *a){
	int res=0;
	for(int i=1;i<=n;i++) res+=a[i];
	return qp(p,res);
}
int hsh(int *a){
	int k=1,res=0;
	for(int i=n;i;i--) res+=a[i]*k,k*=(n+1);
	return res;
}
void bfs(int *a){
	node tmp;
	for(int i=1;i<=n;i++) tmp.a[i]=a[i];
	q.push(tmp);
	for(;!q.empty();){
		node u=q.front();q.pop();
		for(int x=1;x<=n;x++){
			for(int l=1;l<=x;l++){
				for(int r=x;r<=n;r++){
					for(int i=1;i<=n;i++) b[i]=u.a[i];
					for(int i=l;i<=r;i++) b[i]=x;
					if(mp[hsh(b)]) continue;
					mp[hsh(b)]=1;
					ans=(ans+calc(b))%mod;
					node tmp;
					for(int i=1;i<=n;i++) tmp.a[i]=b[i];
					q.push(tmp);
				}
			}
		}
	}
}
void solve(){
	mp.clear();
	n=read();p=read();
	for(int i=1;i<=n;i++) a[i]=read();
	if(_==1||_==2){
		ans=calc(a);
		mp[hsh(a)]=1;
		bfs(a);
		write(ans,'\n');
		return;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	_=read();
	for(int t=read();t--;solve());
	return 0;
}
/*
1 1
3 2
1 2 3
*/
