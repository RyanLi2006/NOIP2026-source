#include<bits/stdc++.h>
using namespace std;
#define N 500010
#define V (!v?1:v)
long long a[N],x[N];
long long l[N];//从右往左，若i能过，最远能走到哪 
long long r[N];//从左往右，若i能过，最远能走到哪
long long h[N]; 
long long g(){
	long long ans=0;
	bool si=0;
	char c;
	while(true){
		c=getchar();
		if(c=='-')si=1;
		else if(c<='9'&&c>='0')ans=ans*10+(int)(c-'0');
		else break;
	}
	return (si?-ans:ans);
}
void solve(){
	long long n,q;
	n=g();
	q=g();
	for(int i=1;i<=n;i++)a[i]=g();
	for(int i=1;i<=n;i++)x[i]=g();
	a[n+1]=0;
	r[n+1]=n+1;
	x[0]=x[1];
	for(int i=n;i>=1;i--){
		if(a[i+1]<=a[i]*2)r[i]=r[i+1];
		else r[i]=i;
	}
	for(int i=1;i<=n;i++){
		h[i]=h[i-1]+a[i];
		if(a[i-1]<=a[i]*2)l[i]=l[i-1];
		else l[i]=i;
	} 
	h[n+1]=h[n];
	while(q--){
		long long b,y;//攻击力 坐标
		long long t;//时长 
		b=g();
		y=g();
		t=g();
		if(y>x[n]){
			cout<<b<<" ";
			continue;
		}
		int k=upper_bound(x+1,x+1+n,y)-x;
		int u=k,v=k-1;
		int p=0;
		if(t<x[k]-y){
			cout<<b<<" ";
			continue;
		}
		t-=x[k]-y;
		if(b<a[k]){			
			if(t<x[k]-x[k-1]||b<a[k-1]){
				cout<<b<<" ";
				continue;
			}
			u--;
		}
		else{
			y=x[k];
			while(true){
				u=r[u];
				if(u==n+1)break;
				if(h[u]-h[k-1]+b<a[u+1]){
					break;
				}
				else u++;
			}
			p=upper_bound(x+1,x+1+n,x[k]+t)-x-1;
			if(p<=u){
				cout<<h[p]-h[k-1]+b<<" ";
				continue;
			}
			t-=(x[u]-x[k])*2;
			if(t<0||b+h[u]-h[k-1]<a[k-1]){
				cout<<h[u]-h[k-1]+b<<" ";
				continue;
			}
		}
		t-=x[k]-x[k-1];
		if(t<0){
			cout<<h[u]-h[k-1]+b<<" ";
			continue;
		}
		while(true){
			v=l[v];
			if(v==0)break;
			if(h[u]-h[V-1]+b<a[v-1]){
				break;
			}
			else v--;
		}
		p=lower_bound(x+1,x+1+n,x[k-1]-t)-x;
		if(p>=v){
			cout<<h[u]-h[p]+b<<" ";
			continue;
		}
		t-=x[k-1]-x[v];
		if(t<0){
			cout<<h[u]-h[V-1]+b<<" ";
			continue;
		}
		int lv=v,lu=u;
		while(t>0){	
			t-=x[u]-x[v];
			if(t<0)break;
			while(true){
				u=r[u];
				if(u==n+1)break;
				if(h[u]-h[V-1]+b<a[u+1]){
					break;
				}
				else u++;
			}
			p=upper_bound(x+1,x+1+n,x[lu]+t)-x-1;
			if(p<=lu){
				u=p;
				break;
			}
			t-=x[u]-x[lu];
			t-=x[u]-x[v];
			if(t<0)break;
			while(true){
				v=l[v];
				if(v==0)break;
				if(h[u]-h[V-1]+b<a[V-1]){
					break;
				}
				else v--;
			}
			p=lower_bound(x+1,x+1+n,x[lv]-t)-x;
			if(p>=v){
				v=p;
				break;
			}
			t-=x[lv]-x[v];
			if(t<0)break;
			if(lv==v&&lu==u)break;
			lv=v;
			lu=u;
		}
		cout<<h[u]-h[V-1]+b<<" ";		
	}
	cout<<"\n";
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	c=g();
	t=g();
	while(t--)solve();
	return 0;
}
