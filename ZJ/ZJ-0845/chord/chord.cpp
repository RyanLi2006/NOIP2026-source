#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll gcd(ll A,ll B){
	ll x=A,y=B;
	while(x!=0&&y!=0){
		if(y>x)swap(x,y);
		x%=y;
	}
	return max(x,y);
}
ll a,b,len,ans;
struct node{ll cnt,val[100];}p[100];
void dfs(ll d,ll num){
	if(num==len+1){
		ll x=(a+(d-1))/d*d-a;
		ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
		return;
	}
	for(int i=0;i<=p[num].cnt;i++){
		dfs(d*p[num].val[i],num+1);
	}
}
void solve(){
	len=0;
	for(int i=0;i<=50;i++){
		p[i].cnt=0;p[i].val[0]=1;
		for(int j=1;j<=50;j++)p[i].val[j]=0;
	}
	scanf("%lld%lld",&a,&b);
	if(a>b)swap(a,b);
	ans=a/gcd(a,b)*b;
	if(b-a==0){printf("%lld\n",a);return;}
	int t=(b-a);
	for(int i=2;i*i<=t;i++){
		if(t%i==0)len++;
		while(t%i==0){
			int xx=p[len].cnt;p[len].cnt++;
			p[len].val[xx+1]=p[len].val[xx]*i;
			t/=i;
		}
	}
	if(t!=0){
		len++;p[len].cnt=1;
		p[len].val[1]=t;
	}
	dfs(1,1);
	printf("%lld\n",ans);
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,T;cin>>c>>T;
	while(T--)solve();
	return 0;
}