#include<bits/stdc++.h>
#define ll long long
#define N 500001
#define INF 1e18
using namespace std;
ll c,T,n,q,x,y,t,l,r,now,d;
bool flag;
struct node{ll a,x;}a[N];
ll read(){
	ll x=0,f=1;
	char ch=' ';
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar(x%10+'0');
	return ;
}
ll lfind(ll x,ll l,ll r){
	ll L=1,R=n,mid,res=0;
	while(L<=R){
		mid=(L+R)/2;
		if(a[mid].x<=x){
			res=mid;
			L=mid+1;
		}else R=mid-1;
	}
	return res;
}
ll rfind(ll x,ll l,ll r){
	ll L=1,R=n,mid,res=n+1;
	while(L<=R){
		mid=(L+R)/2;
		if(x<=a[mid].x){
			res=mid;
			R=mid-1;
		}else L=mid+1;
	}
	return res;
}
bool cmp(node x,node y){return x.x<y.x;}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();
	T=read();
	while(T--){
		n=read();
		q=read();
		for(int i=1;i<=n;i++) a[i].a=read();
		for(int i=1;i<=n;i++) a[i].x=read();
		sort(a+1,a+n+1,cmp);
		while(q--){
			x=read();
			y=read();
			t=read();
			d=1;
			flag=false;
			l=lfind(y,0,0);
			r=rfind(y,0,0);
			while(t>0){
				if(d>0){
					if(r>n) break;
					t-=a[r].x-y;
					y=a[r].x;
					if(t<0) break;
					if(x>=a[r].a){
						flag=false;
						x+=a[r].a;
						r++;
					}else{
						if(flag) break;
						flag=true;
						d=-d;
					}
				}else{
					if(l<1) break;
					t-=y-a[l].x;
					y=a[l].x;
					if(t<0) break;
					if(x>=a[l].a){
						flag=false;
						x+=a[l].a;
						l--;
					}else{
						if(flag) break;
						flag=true;
						d=-d;
					}
				}
			}
			write(x);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
