#include<bits/stdc++.h> 
using namespace std;
#define ll long long
#define ps putchar(' ')
#define pt putchar('\n')
#define pll pair<ll,ll>
const ll N=1e6+7;
void in(ll &num){
	ll k=1,f=0;
	char ch=getchar();
	while((ch<'0'||ch>'9')){
		if(ch=='-') k=-1;
		ch=getchar();
	}
	while(!(ch<'0'||ch>'9')){
		f=f*10+ch-'0';
		ch=getchar();
	}
	num=k*f;
	return;
}
void out(ll num){
	if(num<0) putchar('-'),num*=-1;
	if(num>9) out(num/10);
	putchar(num%10+'0');
	return;
}
ll n;
inline gcd(ll a,ll b){
	if(b==0) return a;
	return gcd(b,a%b);
}
ll vis[N],prime[N],cnt=0,tp=0,c,t;
ll getprime(){
	for(ll i=2;i<=N;i++){
		if(!vis[i]) prime[++cnt]=i,vis[i]=i;
		for(ll j=1;j<=cnt&&i*prime[j]<=N;j++){
//			if(vis[i*prime[j]]%vis[i]==0) break;
			vis[i*prime[j]]=vis[i];
			tp++;
		}
//		tp++;
	}
}
ll check(ll a,ll b){
	ll len=b-a,minn=len;
//	out(a),ps,out(b),ps;
	if(len==0) return a;
	if(len==1) return a*b;
	if(b%a==0) return b;
	for(ll k=1;k<=cnt;k++) if(len%prime[k]==0){minn=prime[k];break;}
//	out(minn),pt;
	ll ls=(a+minn-1)/minn,x=minn*ls-a;
	a=a+x,b=b+x;
	if(len!=minn){
		ll ls=check(a/gcd(a,b),b/gcd(a,b));
		ll lsans=ls*gcd(a,b);
//		out(a),ps,out(b),ps,out(lsans),pt;
		return lsans;
	}
	ll lcm=a*b/gcd(a,b);
//	out(a),ps,out(b),ps,out(lcm),pt;
	return lcm;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
/*
cd C:\Users\admin\Desktop\down\chord
fc /w /n chord.out chord6.ans
*/
	in(c),in(t);
//	out(gcd(5,15)),pt;
	getprime();
	while(t--){
		ll a,b;
		in(a),in(b);
//		out(a),ps,out(b),pt;
		if(a>b) swap(a,b);
		ll GCD=gcd(a,b);
		a/=GCD,b/=GCD;
		ll ans=GCD*check(a,b);
		out(ans),pt;
//		out(a),ps,out(b),ps,out(len),pt;
//		out(len),ps,out(ls),ps,out(x),ps,out(minn),pt;
//		out(lcm*GCD),pt;
//		lcm=i*j/gcd(i,j);
//		ll t=0;
//		for(ll k=1;j+k<=lcm;k++){
//			ll ik=i+k,jk=j+k;
//			if(lcm>ik*jk/gcd(ik,jk)) t=k,lcm=ik*jk/gcd(ik,jk);
//		}
//		out(i),ps,out(j),ps,out(t),ps,out(lcm),pt;
	}
	return 0;
}
/*
cd C:\Users\admin\Desktop\down\chord
fc 
	for(ll i=1;i<=cnt;i++){
		out(prime[i]),ps;
	}
	pt;
	for(ll i=1;i<=n;i++){
		out(vis[i]),ps;
	}
	pt;
	for(ll i=1;i<=n;i++){
		for(ll j=i+1;j<=n;j++){
			ll lcm=i*j/gcd(i,j);
			ll t=0;
			for(ll k=1;j+k<=lcm;k++){
				ll ik=i+k,jk=j+k;
				if(lcm>ik*jk/gcd(ik,jk)) t=k,lcm=ik*jk/gcd(ik,jk);
			}
//			out(i),ps,out(j),ps,out(t),ps,out(lcm),pt;
			ll ls=j-i,ans=vis[ls];
//			while((ls>1)){
//				ans=max(ans,vis[ls]);
//				if(vis[ls]==ls) break;
//				else ls/=vis[ls];
//			}
			if(((i+t)%ans!=0||(j+t)%ans!=0)&&j%i!=0) puts("No"),out(i),ps,out(j),ps,out(t),ps,out(lcm),ps,out(ans),pt;
//			out(j-i),ps,out(gcd(i,j)),ps,out(t),ps,out(lcm),pt;
		}
	}
*/
