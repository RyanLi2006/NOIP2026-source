#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+7;
void in1(int &k){
	k=0;
	int f=1;
	char c=getchar();
	while(!(c>='0'&&c<='9')&&c!='-') c=getchar();
	if(c=='-') f=-1,c=getchar();
	while(c>='0'&&c<='9') k=k*10+c-'0',c=getchar();
	return;
}
void in2(ll &k){
	k=0;
	int f=1;
	char c=getchar();
	while(!(c>='0'&&c<='9')&&c!='-') c=getchar();
	if(c=='-') f=-1,c=getchar();
	while(c>='0'&&c<='9') k=k*10+c-'0',c=getchar();
	k*=f;
	return;
}

int n,q;
int c,t;
ll a[N],x[N],s[N],m[N];
int solve(){
	in1(n);in1(q);
	for(int i=1;i<=n;i++) in2(a[i]);
	for(int i=1;i<=n;i++) in2(x[i]);
	x[0]=-(1LL<<60);
	x[n+1]=1LL<<60;
	a[n+1]=0;
	a[0]=0;
	for(int i=1;i<=n+1;i++) s[i]=s[i-1]+a[i];
	if(c==10||c==11||c==12){
	for(;q--;){
		ll b,y,res;
		in2(b);in2(y);in2(res);
		int l,r;
		l=r=lower_bound(x+1,x+n+1,y)-x;
		l--;
		//printf("%d %d\n",l,r);
		while(r<=n||l>=1){
			int f=0,ok=0;
			while(1){
				res-=x[r]-y;
				y=x[r];
				if(res<0){
					f=1;
					break;
				}
				if(a[r]<=b){
					b+=a[r];
					ok=1;
					r++;
				}else break;
				if(b>30){
					ll p=upper_bound(x+1,x+n+1,y+res)-x-1;
					b+=s[p]-s[r-1];
					f=1;
					break;
					
				}
			}
			if(f==1) break;
			while(1){
				res-=y-x[l];
				y=x[l];
				if(res<0){
					f=1;
					break;
				}
				if(a[l]<=b){
					b+=a[l];
					l--;
					ok=1;
				}else break;
				if(b>30){
					ll p=lower_bound(x+1,x+n+1,y-res)-x;
					b+=s[l]-s[p-1];
					f=1;
					break;
				}
			}
			if(f==1) break;
			if(ok==0) break;
		}
		printf("%lld ",b);
	}
	puts("");
		
		return 0;
	}
	
	if(c==15||c==16||c==17){
		m[0]=0;
		for(int i=1;i<=n+1;i++) m[i]=max(m[i-1],a[i]-s[i-1]);
		for(;q--;){
			ll b,y,res;
			in2(b);in2(y);in2(res);
			int p1=upper_bound(x+1,x+n+1,y+res)-x-1;
			int p2=upper_bound(m+1,m+n+1,b)-m-1;
			int pp=min(p1,p2);
			b+=s[pp];
			printf("%lld ",b);
		}
		puts("");
		return 0;
	}
	for(;q--;){
		ll b,y,res;
		in2(b);in2(y);in2(res);
		int l,r;
		l=r=lower_bound(x+1,x+n+1,y)-x;
		l--;
		//printf("%d %d\n",l,r);
		while(r<=n||l>=1){
			int f=0,ok=0;
			while(1){
				res-=x[r]-y;
				y=x[r];
				if(res<0){
					f=1;
					break;
				}
				if(a[r]<=b){
					b+=a[r];
					ok=1;
					r++;
				}else break;
			}
			if(f==1) break;
			while(1){
				res-=y-x[l];
				y=x[l];
				if(res<0){
					f=1;
					break;
				}
				if(a[l]<=b){
					b+=a[l];
					l--;
					ok=1;
				}else break;
			}
			if(f==1) break;
			if(ok==0) break;
		}
		printf("%lld ",b);
	}
	puts("");
	return 0;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	in1(c);in1(t);
	while(t--) solve();
	return 0;
} 
