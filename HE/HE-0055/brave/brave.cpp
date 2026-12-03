
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define fi first
#define se second
ll rd(){
	ll num=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		num=num*10+(c-'0');
		c=getchar();
	}
	return num*f;
}
const int N=5e5+500;
const ll INF=1e18+214;
ll a[N],x[N];
int c,t,n,q,num;
bool vis[N];
ll solve1(ll b,ll y,ll r){
	for(int i=1;i<=n;i++)vis[i]=0;
	num=n;
	int pos=0,op=1;
	for(int i=0;i<=n;i++){
		if(x[i]<y&&y<x[i+1]){
			if(a[i]<b&&b<a[i+1])return b;
			pos=i;
			break;
		}
	}
	//cerr<<pos<<'\n';
	while(1){
		if(num==0)break;
		if(op==1){
			if(pos==n)break;
			r-=x[pos+1]-y;
			y=x[pos+1];
			pos++;
			//cerr<<pos<<'\n';
			if(r<0)break;
			if(vis[pos]==1)continue;
			if(b>=a[pos]){
				b+=a[pos];
				vis[pos]=1;
				num--;
			}
			else{
				op=-1;
			}
		} 
		if(op==-1){
			if(pos==0)break;
			//cerr<<pos<<'\n';
			r-=y-x[pos-1];
			//cerr<<pos<<'\n';
			y=x[pos-1];
			pos--;
			if(r<0)break;
			if(vis[pos]==1)continue;
			if(b>=a[pos]){
				b+=a[pos];
				vis[pos]=1;
				num--;
			}
			else{
				op=1;
			}
		}
	}
	return b;
}
void solve(){
	n=rd(),q=rd();
	x[0]=-INF;
	x[n+1]=INF;
	a[0]=INF;
	a[n+1]=INF;
	for(int i=1;i<=n;i++)a[i]=rd();
	for(int i=1;i<=n;i++)x[i]=rd();
	for(ll i=1,b,y,r;i<=q;i++){
		b=rd(),y=rd(),r=rd();
		cout<<solve1(b,y,r)<<' '; 
	}
	cout<<'\n';
	return;
} 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=rd(),t=rd();
	while(t--)solve();
	return 0;
}
