#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int f=1,sum=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		sum=sum*10+c-'0';
		c=getchar();
	}
	return sum*f;
}
void print(int x){
	if(x<10){
		putchar(x+'0');
		return ;
	}
	print(x/10);
	putchar(x%10+'0');
}
const int N=5005,mod=1e9+7;
int C,T,n,p,a[N],c[N],cnt,ans;
struct node{
	int l,r;
}st[N],q[N];
bool cmp(node a,node b){
	if(a.l!=b.l) return a.l<b.l;
	return a.r>b.r;
}
bool check(){
	int idx=0;
	for(int i=1;i<=n;i++){
		if(i==c[i]) continue;
		idx++;
		st[idx].l=i,st[idx].r=c[i];
		if(st[idx].l>st[idx].r) swap(st[idx].l,st[idx].r);
	}
	sort(st+1,st+idx+1,cmp);
	int top=1;
	q[1].l=0,q[1].r=n+1;
	for(int i=1;i<=n;i++){
		while(st[i].l>q[top].r){
			top--;
		}
		if(st[i].l<q[top].l||st[i].r>q[top].r) return false;
		q[++top]=st[i];
	}
	return true;
}
int pow(int a,int b){
	int sum=1,t=a;
	while(b){
		if(b&1) sum=sum*t%mod;
		t=t*t%mod;
		b>>=1;
	}
	return sum;
}
void dfs(int dep){
	if(dep>n){
		if(check()){
			ans+=pow(p,cnt);
			ans%=mod;
		}
		return ;
	}
	for(int i=1;i<=n;i++){
		c[dep]=i;
		cnt+=i;
		dfs(dep+1);
		cnt-=i;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=read();T=read();
	while(T--){
		ans=0;
		n=read(),p=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		dfs(1);
		print(ans);putchar('\n');
	}
	return 0;
}
