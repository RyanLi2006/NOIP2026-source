#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500010;
int n,q,a[N],x[N],f[N],sum[N],ans1[N],ans2[N];
struct node{
	int b,lim,id;
}s[N];

void read(int &x){
	bool f=0;x=0;
	char c=getchar();
	while('0'>c||c>'9'){if(c=='-')f=1; c=getchar();}
	while('0'<=c&&c<='9'){x=x*10+c-'0';c=getchar();}
	if(f) x=-x;
}
void write(int x){
	if(x<0) putchar('-');
	if(x>9) write(x/10);
	putchar(x%10+'0');
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;int tmp=0;
	read(C),read(T);
if(15<=C&&C<=17){
	while(T--){
		read(n),read(q);
		for(int i=1;i<=n;i++) read(a[i]);
		for(int i=1;i<=n;i++) read(x[i]);x[n+1]=1e9+1;
		tmp=0;
		for(int i=1;i<=n;i++) f[i]=max(a[i]-tmp,f[i-1]),tmp+=a[i];
//		for(int i=1;i<=n;i++) cerr<<f[i]<<" ";cerr<<"\n"<<flush;
		for(int i=1;i<=n;i++) sum[i]=a[i]+sum[i-1];
		while(q--){
			int b,y,lim;
			cin>>b>>y>>lim;
			int l=1,r=n,ans=0,mid;
			while(l<=r){
				mid=(l+r)>>1;
				if(x[mid]-y<=lim&&f[mid]<=b) ans=mid,l=mid+1;
				else r=mid-1;
			}
			b+=sum[ans];
			write(b);putchar(' ');
		}
		puts("");
	}
	return 0;
}if(18<=C&&C<=19){
	while(T--){
		read(n),read(q);
		for(int i=1;i<=n;i++) read(a[i]);
		for(int i=1;i<=n;i++) read(x[i]);x[n+1]=1e9+1;
		int y,Y,b,t;
		bool op,cantl,cantr;
		for(int i=1;i<=q;i++) cin>>s[i].b>>Y>>s[i].lim,s[i].id=i;
		int i=1;
		for(;i<=n+1;i++){
			if(x[i]>=y) break;
		}
		sort(s+1,s+1+q,[](node x,node y){return(x.b<y.b);});
		y=Y,b=0,t=0;op=1;
		int l=i-1,r=i;
		for(int j=1;j<=q;j++){
			cantl=0,cantr=0;
			for(;;){
				if(cantl&&cantr) break;
				if(op){
					if(r>n) break;
					t+=(x[r]-y);
					if(t>s[j].lim) break;
					y=x[r];
					cantr=(s[j].b+b<a[r]);
					if(cantr) op^=1;
					else b+=a[r++],cantl=0;
				}else{
					if(l<1) break;
					t+=(y-x[l]);
					if(t>s[j].lim) break;
					y=x[l];
					cantl=(s[j].b+b<a[l]);
					if(cantl) op^=1;
					else b+=a[l--],cantr=0;
				}
			}
			ans1[s[j].id]=s[j].b+b;
		}
		sort(s+1,s+1+q,[](node x,node y){return(x.lim<y.lim);});
		y=Y,b=0,t=0;op=1;
		l=i-1,r=i;
		for(int j=1;j<=q;j++){
			cantl=0,cantr=0;
			for(;;){
				if(cantl&&cantr) break;
				if(op){
					if(r>n) break;
					t+=(x[r]-y);
					if(t>s[j].lim) break;
					y=x[r];
					cantr=(s[j].b+b<a[r]);
					if(cantr) op^=1;
					else b+=a[r++],cantl=0;
				}else{
					if(l<1) break;
					t+=(y-x[l]);
					if(t>s[j].lim) break;
					y=x[l];
					cantl=(s[j].b+b<a[l]);
					if(cantl) op^=1;
					else b+=a[l--],cantr=0;
				}
			}
			ans2[s[j].id]=s[j].b+b;
		}
		for(int j=1;j<=q;j++) write(min(ans1[j],ans2[j])),putchar(' ');
		puts("");
	}
	return 0;
}
	while(T--){
		read(n),read(q);
		for(int i=1;i<=n;i++) read(a[i]);
		for(int i=1;i<=n;i++) read(x[i]);x[n+1]=1e9+1;
		while(q--){
			int b,y,lim;
			cin>>b>>y>>lim;
			int i=1;
			for(;i<=n+1;i++){
				if(x[i]>=y) break;
			} 
			int t=0;
			bool op=1,cantl=0,cantr=0;
			for(int l=i-1,r=i;;){
				if(cantl&&cantr) break;
				if(op){
					if(r>n) break;
					t+=(x[r]-y);
					if(t>lim) break;
					y=x[r];
					cantr=(b<a[r]);
					if(cantr) op^=1;
					else b+=a[r++],cantl=0;
				}else{
					if(l<1) break;
					t+=(y-x[l]);
					if(t>lim) break;
					y=x[l];
					cantl=(b<a[l]);
					if(cantl) op^=1;
					else b+=a[l--],cantr=0;
				}
			}
			write(b);putchar(' ');
		}
		puts("");
	}
	return 0;
}


