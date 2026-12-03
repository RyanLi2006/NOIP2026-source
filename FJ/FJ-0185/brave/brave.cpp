#include<bits/stdc++.h>
using namespace std;
#define N 600005
#define cmx(a,b) a=max(a,b)
#define cmn(a,b) a=min(a,b)
const int inf=0x3f3f3f3f;
inline int read(){
	register int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if (ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch)){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
}
int c,T;
int n,m,q;
int atk,pos,tim,t;
int b[N],cnt[N];
struct node{
	int atk,pos,npos;
}a[N];
inline int d(int x,int y){
	return llabs(a[x].pos-a[y].pos);
}
inline bool update(int &p,int dir){
	if (dir==1){
		for(int i=p;i<=n;i++){
			if (atk>=a[i].atk){
				if (i!=p)t+=d(i-1,i);
				if (t<=tim)atk+=a[i].atk;
				if (t>=tim)return 1;
			}
			else if (cnt[i]==1)return 1;
			else{
				cnt[i]++;
				p=i;
				return 0;
			}
			if (i==n)return 1;
		}
	}
	else{
		for(int i=p;i;i--){
			if (atk>=a[i].atk){
				if (i!=p)t+=d(i,i+1);
				if (t<=tim)atk+=a[i].atk;
				if (t>=tim)return 1;
			}
			else if (cnt[i]==1)return 1;
			else{
				cnt[i]++;
				p=i;
				return 0;
			}
			if (i==1)return 1;
		}
	}
	return 1;
}
inline void solve(){
	n=read();q=read();
	for(int i=1;i<=n;i++)a[i].atk=read();
	for(int i=1;i<=n;i++)b[++m]=a[i].pos=read();
	a[0].pos=-2e9;a[n+1].pos=2e9;
	while(q--){
		memset(cnt,0,sizeof(int)*(n+1));
		atk=read();pos=read();tim=read();
		int p=0;
		for(int i=0;i<=n;i++)
			if (pos>=a[i].pos&&pos<=a[i+1].pos){
				p=i;
				break;
			}
		int l=p,r=p+1,dir=1;
		int t=abs(pos-a[r].pos);
		if (r>n){
			cout<<atk<<' ';
		}
		else if (t>=tim){
			cout<<(atk+((t==tim&&atk>=a[r].atk)?a[r].atk:0))<<' ';
		}
		else if (r<=n){
			bool flag=false;
			while(t<=tim){
				bool f=0;
				if (dir==1)f=update(r,dir);
				else f=update(l,dir);
				if (f==1){
					cout<<atk<<' ';
					flag=true;
					break;
				}
				dir*=-1;
				t+=d(l,r);
			}
			if (!flag)cout<<atk<<' ';
		}
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();T=read();
	while(T--)solve();
	return 0;
}
