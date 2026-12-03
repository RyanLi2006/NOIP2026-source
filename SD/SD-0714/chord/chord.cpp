#include <bits/stdc++.h>
using namespace std;
#define ft first
#define sd second
#define ll long long
#define ull unsigned long long
#define y1 jfladfa
#define mid ((l+r)>>1)
#define db double
ll rd(){
	char c=getchar();ll k=0,f=1;
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) k=k*10+c-'0';
	return k*f;
}
ll gcd(ll x,ll y){
	if(y==0) return x;
	return gcd(y,x%y);
}
ll c,t,a,b,d,cnt=0;
ll tot=0,ans=LLONG_MAX;
pair<ll,ll> pr[20];
void dfs(ll x,ll y){
	if(x==tot+1){
		cnt++;
		ll pa=y-a%y;
		if(a%y==0) pa=0;
		ans=min(ans,(a+pa)*(b+pa)/gcd(a+pa,b+pa));
		return;
	}
	for(int i=0;i<=pr[x].sd;i++){
		dfs(x+1,y);
		y*=pr[x].ft;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=rd();t=rd();
	while(t--){
		tot=0;ans=LLONG_MAX;cnt=0;
		memset(pr,0,sizeof(pr));
		a=rd();b=rd();
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		d=b-a;ll o=d;
		for(int i=2;i*i<=o;i++){
			if(o%i==0) pr[++tot].ft=i;
			while(o%i==0){
				pr[tot].sd++;
				o/=i;
			}
		}
		if(o!=1) pr[++tot]={o,1};
		//for(int i=1;i<=tot;i++) cout<<pr[i].ft<<' '<<pr[i].sd<<'\n';
		dfs(1,1);
		cout<<ans<<'\n';
	}
	return 0;
}

