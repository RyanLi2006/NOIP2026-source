#include<bits/stdc++.h>
//#include<bits/extc++.h>
using namespace std;
//using namespace __gnu_cxx;
#define int long long
#define FOR(i,x,y) for(int i=(x);i<=(y);i++)
#define ROF(i,x,y) for(int i=(x);i>=(y);i--)
#define EDGE(i,u) for(int i=head[u];~i;i=e[i].nxt)
#define fi first
#define se second
#define pb push_back
#define pii pair<int,int> 
int read(){
	char c=getchar();int k=0,f=1;
	while(c<'0' or c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0' and c<='9'){
		k=k*10+c-'0';c=getchar();
	}
	return k*f;
}
void print(int x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x+'0');
	else print(x/10),putchar(x%10+'0');
}

const int N=5e5+5;

int n,q;
int a[N],pos[N];

void solve1(){
	int b=read(),y=read(),R=read();
	int r=lower_bound(pos+1,pos+1+n,y)-pos;
	int l=r-1;
	int o=1;
	while(1){
		//cout<<o<<' '<<l<<' '<<y<<' '<<b<<' '<<R<<'\n';
		if(o){
			//cout<<r<<"???";
			if(r>n){
				print(b),putchar(' ');
				return;
			}
			while(R-(pos[r]-y)>=0 and r<=n and b>=a[r]){
				R-=(pos[r]-y);
				b+=a[r];
				y=pos[r];
				r++;
			}
			if(r>n or R-(pos[r]-y)<0){
				print(b),putchar(' ');
				return;
			}
			R-=(pos[r]-y);
			y=pos[r];
			if(R-(pos[r]-pos[l])<0){
				print(b),putchar(' ');
				return;
			}
			o=0;
			if(b<a[l]){
				print(b),putchar(' ');
				return;
			}
			b+=a[l];
			R-=(pos[r]-pos[l]);
			y=pos[l];
			l--;
		}
		else{
			if(l<1){
				print(b),putchar(' ');
				return;
			}
			while(R-abs(pos[l]-y)>=0 and l>=1 and b>=a[l]){
				//cout<<y<<' '<<b<<' '<<R<<'\n';
				R-=abs(pos[l]-y);
				b+=a[l];
				y=pos[l];
				l--;
			}
			if(l<1 or R==0 or R-abs(pos[l]-y)<0){
				print(b),putchar(' ');
				return;
			}
			R-=abs(pos[l]-y);
			y=pos[l];
			if(R-(pos[r]-pos[l])<0){
				print(b),putchar(' ');
				return;
			}
			o=1;
			if(b<a[r]){
				print(b),putchar(' ');
				return;
			}
			b+=a[r];
			R-=(pos[r]-pos[l]);
			y=pos[r];
			r++;
		}
	}
}

int sa[N];

void solveb(){
	
	int b=read(),y=read(),R=read();
	int r=lower_bound(pos+1,pos+1+n,y)-pos;
	int l=r-1;
	int o=1;
	while(1){
		//cout<<o<<' '<<l<<' '<<y<<' '<<b<<' '<<R<<'\n';
		if(o){
			//cout<<r<<"???";
			if(r>n){
				print(b),putchar(' ');
				return;
			}
			while(R-(pos[r]-y)>=0 and r<=n and b>=a[r]){
				R-=(pos[r]-y);
				b+=a[r];
				y=pos[r];
				if(b>=30) {
					int lst=y+R;
					int pp=upper_bound(pos+r,pos+1+n,lst)-pos-1;
					b+=sa[pp]-sa[r],r=pp+1;
					R=0;
					print(b),putchar(' ');
					return;
				}
				else r++;
			}
			if(r>n or R-(pos[r]-y)<0){
				print(b),putchar(' ');
				return;
			}
			R-=(pos[r]-y);
			y=pos[r];
			if(R-(pos[r]-pos[l])<0){
				print(b),putchar(' ');
				return;
			}
			o=0;
			if(b<a[l]){
				print(b),putchar(' ');
				return;
			}
			b+=a[l];
			R-=(pos[r]-pos[l]);
			y=pos[l];
			l--;
		}
		else{
			if(l<1){
				print(b),putchar(' ');
				return;
			}
			while(R-abs(pos[l]-y)>=0 and l>=1 and b>=a[l]){
				//cout<<y<<' '<<b<<' '<<R<<'\n';
				R-=abs(pos[l]-y);
				b+=a[l];
				y=pos[l];
				if(b>=30) {
					int lst=y-R;
					int pp=lower_bound(pos+1,pos+1+l,lst)-pos;
					b+=sa[l-1]-sa[pp-1],l=pp-1;
					R=0;
					print(b),putchar(' ');
					return;
				}
				else l--;
			}
			if(l<1 or R==0 or R-abs(pos[l]-y)<0){
				print(b),putchar(' ');
				return;
			}
			R-=abs(pos[l]-y);
			y=pos[l];
			if(R-(pos[r]-pos[l])<0){
				print(b),putchar(' ');
				return;
			}
			o=1;
			if(b<a[r]){
				print(b),putchar(' ');
				return;
			}
			b+=a[r];
			R-=(pos[r]-pos[l]);
			y=pos[r];
			r++;
		}
	}
}

void solve(int c){
	n=read(),q=read();
	sa[0]=0;
	FOR(i,1,n){
		a[i]=read();
		sa[i]=sa[i-1]+a[i];
	}
	FOR(i,1,n) pos[i]=read();
	while(q--){
		
		if(c<=12 and c>=10) solveb();
		else solve1();
	}
	putchar('\n');
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),t=read();
	while(t--) solve(c);
	return 0;
} 
