#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int A=5e5+5;
ll a[A],s[A];
int x[A];
int n,q;

struct S{
	ll b;
	int num;
	friend bool operator < (S x,S y){
		return x.b<y.b;
	}
}v[A],LL[A],rr[A];
int B[A],R[A];
ll solve(){
	ll b,r;
	int y;
	cin>>b>>y>>r;
	int k=lower_bound(x+1,x+1+n,y)-x;
	if(k>n){
		return b;
	}r-=x[k]-y;
	int i;
	for(i=k;i<=n;i++){
		if(r<0)return b;
		if(b>=a[i])b+=a[i];
		else break;
		r-=x[i+1]-x[i];
	}if(i>n)return b;
	r-=x[i]-y;
	//cout<<b<<" "<<r<<",,,\n";
	for(i=k-1;i>=1;i--){
		if(r<0)return b;
		if(b>=a[i])b+=a[i];
		else break;
		r-=x[i]-x[i-1];
	}return b;
}
ll solve1(){
	sort(v+1,v+1+n);
	ll b,r;
	int y;
	cin>>b>>y>>r;
	S Z={b,0};
	int k=lower_bound(v+1,v+1+n,Z)-v-1;
	int z=lower_bound(x+1,x+1+n,r-x[1])-x-1;
	int anc=min(k,z);
	return s[anc]+b;
}

ll solve2(ll b,int y,ll r,int k){
	S z1={b-s[k-1],0},z2={b+s[k-1],0};
	int kr=lower_bound(rr+k,rr+1+n,z1)-rr-1;
	int kl=lower_bound(LL+1,LL+k,z2)-LL-1;
	int tr=lower_bound(x+1,x+1+n,r)-x-1;
	if(kr>=tr)return b+s[tr]-s[k-1];
	b+=s[kr]-s[k-1];
	r-=(x[kr]-y)*2;
	if(r<0||(kr==n&&tr==n))return b;
	int tl=lower_bound(x+1,x+1+n,y-r)-x-1;
	return b+s[k-1]-s[max(tl,kl)];
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		s[0]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			v[i].b=a[i]-s[i-1];
			v[i].num=i;
		}for(int i=1;i<=n;i++){
			cin>>x[i];
		}x[n+1]=x[n];
		x[0]=x[1];
		if(C==18||C==19){
			ll y;
			for(int i=1;i<=q;i++){
				cin>>B[i]>>y>>R[i];
			}
			int k=lower_bound(x+1,x+1+n,y)-x-1;
			for(int i=1;i<=n;i++){
				if(i<k){
					LL[i].num=i;
					LL[i].b=a[i]+s[i+1];
				}else{
					rr[i].num=i;
					rr[i].b=a[i]-s[i-1];
				}
			}sort(LL+1,LL+y);
			sort(rr+y,rr+1+n);
			for(int i=1;i<=q;i++){
				cout<<solve2(B[i],y,R[i],k)<<" ";
			}
		}
		while(q--){
			if(C>=15&&C<=17){
				cout<<solve1();
			}else cout<<solve();
			cout<<" ";
		}
		cout<<'\n';
	}
}
