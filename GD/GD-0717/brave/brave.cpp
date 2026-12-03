#include<bits/stdc++.h> 
using namespace std;
#define ll long long
#define ps putchar(' ')
#define pt putchar('\n')
#define pll pair<ll,ll>
const ll N=1e6+7;
const ll INF=1e18;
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
ll n,T,c,q;
ll L[N],R[N],sum[N];
ll a[N],x[N];
void solve1(){
	while(T--){
		in(n),in(q);
		for(ll i=1;i<=n;i++) in(a[i]),sum[i]=sum[i-1]+a[i];
		for(ll i=1;i<=n;i++) in(x[i]);
		ll b,y,t;
		L[1]=1;
		for(ll i=1;i<=n;i++){
			for(ll j=i-1;j>=1;j--){
				if(2*a[i]+sum[i]-sum[j+1]<a[j]) break;
				L[i]=j;
			}
		}
		R[n]=n;
		for(ll i=n-1;i>=1;i--){
			for(ll j=i+1;j<=n;j++){
				if(2*a[i]+sum[j-1]-sum[i]<a[j]) break;
				R[i]=j;
			}
		}
		bool lok=1,rok=1;
//		puts("OK");
		for(ll i=1;i<=q;i++){
			in(b),in(y),in(t);
			ll l=1,r=n;
			ll ans=b;
			/*
			if(x[1]>=y){
				r=1;
				if(t<(x[R[r]]-x[r])){
					ll ls=r;
					l=r,r=R[r];
					while(l<r){
						ll mid=(l+r)>>1;
						if(x[mid]-y<=t) l=mid+1;
						else r=mid;
						}
					t=0;
					ans=b+sum[l]-sum[ls-1];
					break;
				}else{
					b+=sum[R[r]]-sum[r-1];
					r=R[r];
					t-=x[r]-y;
					y=x[r];
					r++;
					rok=1;
					ans=b;
				}
				out(ans),ps;
				continue;
			}else if(){
				l=n;
			}
			*/
			if(x[1]>y) l=0,r=1;
			else if(x[n]<y){
				out(b);
				continue;
			}
			else{
				while(l<r){
				ll mid=(l+r)>>1;
				if(x[mid]<y) l=mid+1;
				else r=mid;
				}
//				out(l),pt;
				l--;
				r=l+1;
			}
			ll toward=1;
			while(t){
				if(toward){
					if(r==n+1) break;
					t-=x[r]-y;
					y=x[r];
					if(t<0) break;
					if(b<a[r]) rok=0;
					while(b>=a[r]){
						if(t<(x[R[r]]-x[r])){
							ll ls=r;
							l=r,r=R[r];
							while(l<r){
								ll mid=(l+r)>>1;
								if(x[mid]-y<=t) l=mid+1;
								else r=mid;
							}
							t=0;
							ans=b+sum[r-1]-sum[ls-1];
							b=ans;
							break;
						}else{
							b+=sum[R[r]]-sum[r-1];
							r=R[r];
							if(R[r]+1==n+1){
								t=0;
								break;
							}
							t-=x[r]-y;
							y=x[r];
							r++;
							rok=1;
							ans=b;
						}
					}
					toward=0;
				}else{
					if(l==0) break;
					t-=y-x[l];
					y=x[l];
					if(t<0) break;
					if(b<a[l]) lok=0;
					while(b>=a[l]){
						if(t<(x[l]-x[L[l]])){
							ll ls=l;
							l=L[l],r=l;
							while(l<r){
								ll mid=(l+r)>>1;
								if(y-x[mid]<=t) l=mid+1;
								else r=mid;
							}
							t=0;
							ans=b+sum[ls]-sum[l];
							break;
						}else{
							b+=sum[l]-sum[L[l]-1];
							if(L[l]-1==0){
								t=0;
								break;
							}
							l=L[l];
							t-=y-x[l];
							y=x[l];
							l--;
							lok=1;
							ans=b;
							b=ans;
						}
					}
					toward=1;
				}
				if(lok+rok==0) break;
				ans=b;
			}
			out(ans),ps;
		}
		pt;
	}
}
void solve2()
{
	while(T--){
		in(n),in(q);
		for(ll i=1;i<=n;i++) in(a[i]),sum[i]=sum[i-1]+a[i];
		for(ll i=1;i<=n;i++) in(x[i]);
		ll b,y,t;
		R[0]=0;
		for(ll i=1;i<=1;i++){
			R[i]=max(R[i-1],2*a[i]-sum[i-1]);
			
		}
		for(ll i=1;i<=q;i++){
			in(b),in(y),in(t);
			ll l=1,r=n;
			ll ans=b;
			l=1,r=n;
			while(l<r){
				ll mid=(l+r)>>1;
				if(t>=(x[mid]-y)&&R[mid]<=b) l=mid+1;
				else r=mid;
			}
			out(b+sum[l]),ps;
		}
		pt;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
/*
cd C:\Users\admin\Desktop\down\brave
fc /w /n brave.out brave4.ans
*/
	in(c),in(T);
//	out(c);
	if(c<=9) solve1();
	else if(c>=15&&c<=17) solve2();
//	else 
	return 0;
}
/*

*/
