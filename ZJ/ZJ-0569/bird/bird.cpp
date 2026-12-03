#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1000000007;
map<ll,ll> d;
ll i,j,k,cc,t,n,p,a[5005],b[5005],c[5005],ans;
bool f[5005];
ll read(){
	ll k=0;
	ll f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}
	return k*f;
}
void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x<10){
		putchar(x+'0');
	}
	else{
		write(x/10);
		putchar(x%10+'0');
	}
	return ;
}
ll fast(ll a,ll b){
	if(b==0){
		return 1;
	}
	ll res=a;
	ll sum=1;
	while(b>0){
		if(b&1){
			sum=sum*res%mod;
		}
		res=res*res%mod;
		b/=2;
	}
	return sum;
}
void fout(ll x){
	ll s=0;
	if(d[x]==0){
		d[x]++;
	}
	else{
		return ;
	}
	while(x>0){
		s+=x%10;
		x/=10;
	}
	ans+=fast(p,s);
	return ;
}
void dfs(ll x,ll y,ll s){
	if(s>=n){
		return ;
	}
	for(ll i=1;i<=n;i++){
		if(f[i]==0){
			for(ll j=1;j<=n;j++){
				c[j]=b[j];
			}
			for(ll j=max(i-x,1ll);j<=min(i+y,n);j++){
				b[j]=i;
			}
			ll sum=0;
			for(ll j=1;j<=n;j++){
				sum=sum*10+b[i];
			}
			f[i]=1;
			fout(sum);
			dfs(x,y,s+1);
			f[i]=0;
			for(ll j=1;j<=n;j++){
				b[j]=c[j];
			}
		}
	}
	return ;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cc=read();
	t=read();
	while(t--){
		n=read();
		p=read();
		d.clear();
		ans=0;
		for(i=1;i<=n;i++){
			a[i]=read();
		}
		for(i=0;i<=n;i++){
			for(j=0;j<=n;j++){
				for(k=1;k<=n;k++){
					b[i]=a[i];
					f[i]=0;
				}
				dfs(i,j,0);
			}
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}
