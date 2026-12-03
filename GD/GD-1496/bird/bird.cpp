#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
using namespace std;
#define ll long long
inline ll read(){
	ll f=1,s=0;
	char t=getchar();
	while(t<'0'||t>'9'){
		if(t=='-') f=-1;
		t=getchar();
	}
	while(t>='0'&&t<='9'){
		s=s*10+t-'0';
		t=getchar();
	}
	return f*s;
}
inline void write(ll x){
	if(x<0) x=-x,putchar('-');
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
const ll mod=1e9+7,N=5010;
inline ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res*=a,res%=mod;
		a*=a,a%=mod,b>>=1;
	}
	return res%=mod;
}
ll c,t;
ll n,p,pos,ans,sum;
ll a[N],da[N],msum;
ll ml,mr;
inline void add(ll ind){
	if(pos==a[ind]) return ;
	msum+=pos-a[ind],ans+=qpow(p,msum),ans%=mod;
	a[ind]=pos;
	//cout<<"add:"<<ans<<" "<<ml<<" "<<mr<<" "<<pos<<endl;
}
inline void del(ll ind,ll newi){
	if(a[newi]!=da[newi]) return ;
	a[ind]=da[ind];
	msum-=pos-a[ind],ans+=qpow(p,msum),ans%=mod;
	//cout<<"del:"<<ans<<" "<<ml<<" "<<mr<<" "<<pos<<endl;
}
inline void pre(){
	pos=0,ans=0,sum=0;
	msum=0;
	ml=0,mr=0;
}
inline void solve(){
	n=read(),p=read();
	for(ll i=1;i<=n;i++) a[i]=read(),da[i]=a[i],sum+=a[i];
	ans=qpow(p,sum)%mod;
	//cout<<ans<<endl;
	for(pos=1;pos<=n;pos++){
		for(ll i=1;i<=n;i++) a[i]=da[i];
		ml=pos,mr=pos-1,msum=sum;
		for(ll nl=pos;nl>=1;nl--){
			if(nl&1){
				for(ll nr=pos;nr<=n;nr++){
					//cout<<nl<<" "<<nr<<" "<<pos<<endl;
					while(ml>nl) add(--ml);
					while(mr<nr) add(++mr);
					while(ml<nl) del(ml,ml+1),ml++;
					while(mr>nr) del(mr,mr-1),mr--;
				}
			}else{
				for(ll nr=n;nr>=pos;nr--){
					//cout<<nl<<" "<<nr<<" "<<pos<<endl;
					while(ml>nl) add(--ml);
					while(mr<nr) add(++mr);
					while(ml<nl) del(ml,ml+1),ml++;
					while(mr>nr) del(mr,mr-1),mr--;
				}
			}
		}
	}
	write(ans%mod),putchar('\n');
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while(t--) solve(),pre();
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
