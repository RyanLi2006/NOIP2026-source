#include<bits/stdc++.h>
using namespace std;
#define int long long
using pii=pair<int,int>;
#define fi first
#define se second
#define eb emplace_back
inline int read(){
	int c=getchar(),t=1;
	for(;!isdigit(c);c=getchar())if(c=='-')t=-t;
	int res=0;
	for(;isdigit(c);c=getchar())res=(res<<1)+(res<<3),res+=c^48;
	return res*t;
} 
inline void write(int val,string s="\n"){
	if(val<0){
		putchar('-');
		write(-val,s);
		return;
	}
	if(val>=10)write(val/10,(string)"");
	putchar(48^(val%10));
	for(int i=0;i<s.size();i++)putchar(s[i]);
	return;
}
/*
mt19937 rnd(random_device{}()); 
inline int randint(int l,int r){
	return l+abs((int)rnd())%(r-l+1);
}
*/
const int N=5e5;
int a[N+7],s[N+7],x[N+7];
int bb[N+7];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	int c=read(),t=read();
	while(t--){
		int n=read(),q=read();
		for(int i=1;i<=n;i++)a[i]=read(),s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)x[i]=read()+1e9;
		if(c<=9){
			while(q--){
				int b=read(),y=read()+1e9,ti=read();
				int r=lower_bound(x+1,x+n+1,y)-x,l=r-1;
				while(ti){
					int cnt=0;
					while(r<=n){
						if(x[r]-y>ti){
							ti=0;
							break;
						}
						ti-=x[r]-y;
						y=x[r];
						if(b<a[r])break;
						b+=a[r];
						r++;
						cnt++;
					}
					if(r>n)break;
					while(l){
						if(y-x[l]>ti){
							ti=0;
							break;
						}
						ti-=y-x[l];
						y=x[l];
						if(b<a[l])break;
						b+=a[l];
						l--;
						cnt++;
					}
					if(l<1)break;
					if(!cnt)break;
				} 
				if(q)write(b," ");
				else write(b,"\n");
			}
		}
		
		if(c>=10&&c<=12){
			while(q--){
				int b=read(),y=read()+1e9,ti=read();
				int r=lower_bound(x+1,x+n+1,y)-x,l=r-1;
				while(ti){
					int cnt=0;
					while(r<=n){
						if(b>=30){
							int sz=max(r,upper_bound(x+1,x+n+1,y+ti)-x);
							b+=s[sz-1]-s[r-1];
							r=sz;
							ti=0;
							cnt++;
							break;
						} 
						if(x[r]-y>ti){
							ti=0;
							break;
						}
						ti-=x[r]-y;
						y=x[r];
						if(b<a[r])break;
						b+=a[r];
						r++;
						cnt++;
					}
					if(r>n)break;
					while(l){
						if(b>=30){
							int sz=min(l+1,lower_bound(x+1,x+n+1,y-ti)-x);
							b+=s[l]-s[sz-1];
							l=sz-1;
							ti=0;
							cnt++;
							break;
						} 
						if(y-x[l]>ti){
							ti=0;
							break;
						}
						ti-=y-x[l];
						y=x[l];
						if(b<a[l])break;
						b+=a[l];
						l--;
						cnt++;
					}
					if(l<1)break;
					if(!cnt)break;
				} 
				if(q)write(b," ");
				else write(b,"\n");
			}
		}
		
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++){
				s[i]=s[i-1]+a[i];
				bb[i]=max(bb[i-1],a[i]-s[i-1]);
			}
			x[n+1]=bb[n+1]=1e18;
			while(q--){
				int b=read(),y=read()+1e9,ti=read();
				int l=0,r=n;
				while(l<=r){
					int mid=l+r>>1;
					if(b>=bb[mid]&&y+ti>=x[mid])l=mid+1;
					else r=mid-1;
				}
				b+=s[r];
				if(q)write(b," ");
				else write(b,"\n");
			}
		}
	} 
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
