#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10; 
struct node{
	int id=0;
	ll acc,re;
}a[N];
int qread(){
	int x=0,k=1;
	char c;
	c=getchar();
	while((c<'0'||c>'9')&&c!='-'){
		c=getchar();
	}
	while((c>='0'&&c<='9')||c=='-'){
		if(c=='-')k=-1;
		else
			x=x*10+(c-'0');
		c=getchar();
	}
	return x*k;
}
int c,T;
int n,q;
bool cmp(node a,node b){
	return a.re<b.re;
}
int find_2(ll x){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)/2;
		if(a[mid].re>=x){
			r=mid;
		}
		else{
			l=mid+1;
		}
	}
	return l;
}
bool vis[N];
ll labs(ll a){
	if(a<0)return -1*a;
	return a;
} 
int solve(ll &b,ll y,ll r){
	memset(vis,0,sizeof(vis));
	int u=find_2(y);
	if(u==n){
		if(y>a[n].re)return b;
	}
	int k=1;
	if(a[u].acc>b){
		if(u==1)return b;
		else{
			u-=1;
			y=a[u].re;
			k=-1;
			if(a[u].acc>b||r<0)return b;
		}
	}
	r-=a[u].re-y;
	int flag=0;
	while(flag<2&&r>=0){
		if(vis[u]){
			if(u+k<=0||u+k>n){
				return b;
			}
			if(r-labs(a[u].re-a[u+k].re)<0){
				return b;
			}
			r-=labs(a[u].re-a[u+k].re);
			u+=k;
		}
		else if(a[u].acc>b){
			k*=-1;
			flag+=1;
			if(u+k<=0||u+k>n){
				return b;
			}
			if(r-labs(a[u].re-a[u+k].re)<0){
				return b;
			}
			r-=labs(a[u].re-a[u+k].re);
			u+=k;
		}
		else{
			vis[u]=true;
			b+=a[u].acc;
			flag=0;
			if(u+k<=0||u+k>n){
				return b;
			}
			if(r-labs(a[u].re-a[u+k].re)<0){
				return b;
			}
			r-=labs(a[u].re-a[u+k].re);
			u+=k;
			
		}
	}
	return b;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=qread(),T=qread();
	while(T--){
		n=qread(),q=qread();
		for(int i=1;i<=n;i++){
			a[i].acc=qread();
			a[i].id=i;
		}	
		for(int i=1;i<=n;i++){
			a[i].re=qread();
		}
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=q;i++){
			ll y,b,r;
			b=qread(),y=qread(),r=qread();
			printf("%lld ",solve(b,y,r));
		}
		printf("\n");
	}
	return 0;
}
