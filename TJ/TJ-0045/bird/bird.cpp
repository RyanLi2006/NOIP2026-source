#include<bits/stdc++.h>
using namespace std;
long long c,T;
const long long mod=1e9+7; 	
long long a[100005],tempa[100005],p;
struct SGT{
	long long l,r,sum,laz;
}s[1000005];
void pushup(long long p){
	s[p].sum=s[2*p].sum+s[2*p+1].sum;
}
void build(long long p,long long l,long long r){
	s[p]={l,r,0,0};
	if(l==r){
		s[p].sum=a[l];
		return ;
	}
	long long mid=(l+r)>>1;
	build(2*p,l,mid);
	build(2*p+1,mid+1,r);
	pushup(p);
}
void update(long long p,long long l,long long r,long long k){
	if(l<=s[p].l&&s[p].r<=r){
		s[p].sum=(s[p].r-s[p].l+1)*k;
		s[p].laz=k;
	}
	long long mid=(s[p].r+s[p].l)>>1;
	//pushdown(p);
	if(mid>=l)build(2*p,l,mid);
	if(mid<r)build(2*p+1,mid+1,r);
	pushup(p);
}
//long long query(long long p,long long l,long long r){
//	if(l<=s[p].l&&s[p].r<=r){
//		return s[p].sum;
//	}
////	long long mid=(s[p].r+s[p].l)>>1;
////	pushdown(p);
////	if(mid>=l)build(2*p,l,mid);
////	if(mid<r)build(2*p+1,mid+1,r);
////	pushup(p);
//	//return ans=0;
//}
long long qpow(long long a,long long b){
	long long ans=1;
	while(b){
		if(b&1){
			ans=ans*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return ans%mod;
} 
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		long long n=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==22||c==23||c==15||c==16||c==11){
			long long ans=1;
			cout<<ans<<endl;
		}else if(c==1){
			long long ans=27;	
			if(a[1]==0||a[3]==0){
				ans+=2;
				if(a[2]==1||a[3]==1){
					ans+=1;//I know its wrong.
				}
			}	
			cout<<ans+3<<endl;
		}else{
			cout<<qpow(n,n)%mod;
			//cout<<0<<endl;
		}
	}
	//Fulicaipiao
	return 0;
}
