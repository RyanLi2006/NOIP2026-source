#include<bits/stdc++.h>
#define Re register
#define int long long
using namespace std;
const int inf=1e9+20;
inline int read(){int f=1,x=0;char ch=getchar();while(ch<48||ch>57){if(ch=='-')f=-1;ch=getchar();}while(ch>=48&&ch<=57){x=(x<<3ll)+(x<<1ll)+(ch^48);ch=getchar();}return f*x;}
inline void write(int x){if(x<0){putchar('-');write(-x);}else if(x<10){putchar(x^48);}else{write(x/10);putchar((x%10)^48);}}
inline void writes(int x){write(x);putchar(' ');}
inline void writel(int x){write(x);puts("");}
const int N=5e5+10;
int x[N],a[N],sum[N],d[N];
int n,q,c,T;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(NULL),cout.tie(NULL);
	c=read(),T=read();
//	cin>>c>>T;
	while(T--){
		n=read(),q=read();
//		cin>>n>>q;
		for(Re int i=1;i<=n;i++){
//			cin>>a[i];
			a[i]=read();
			sum[i]=sum[i-1]+a[i];
		}
		for(Re int i=1;i<=n;i++){
			x[i]=read();
//			cin>>x[i];
		}
		if(c>=15&&c<=17){
			for(Re int i=1;i<=n;i++){
				d[i]=a[i]-sum[i-1];
				d[i]=max(d[i-1],d[i]);
			}
			for(Re int b,y,r,pos;q--;){
				b=read(),y=read(),r=read();
				pos=0;
//				cin>>b>>y>>r;
//				cout<<b<<' '<<y<<' '<<r<<'\n';
				for(Re int i=25;i>=0;i--){
					if(pos+(1ll<<i)>n)continue;
					if(b>=d[pos+(1ll<<i)]&&r>=x[pos+(1ll<<i)]-y){
						pos+=(1ll<<i);
					}
				}
				write(b+sum[pos]);
//				cout<<b+sum[pos];
//				if(q)cout<<' ';
				if(q)putchar(' ');
			}
			puts("");
//			cout<<'\n';
			continue;
		}
		if(c==1||c>=4&&c<=9||c){
			bool way;
			for(Re int b,y,r,L,R,fail,pos;q--;){
				b=read(),y=read(),r=read();
//				cin>>b>>y>>r;
				pos=lower_bound(x+1,x+n+1,y)-x;
				if(pos>n){
					write(b);
					if(q)putchar(' ');
//					cout<<b;
//					if(q)cout<<' ';
					continue;
				}
//				cout<<pos<<'\n';
				L=pos-1,R=pos;
				fail=0;
				way=true;
				while(fail<2){
//					cout<<b<<' '<<y<<' '<<r<<'\n';
//					cout<<way<<' '<<L<<' '<<R<<' '<<fail<<'\n';
//					cout<<x[L]<<' '<<a[L]<<'\n';
//					cout<<x[R]<<' '<<a[R]<<'\n';
//					system("pause");
					if(way&&R<=n&&x[R]-y<=r){
						r-=(x[R]-y);
						y=x[R];
						if(b>=a[R]){
							b+=a[R++];
							fail=0;
						}
						else{
							++fail;
							way=false;
						}
					}
					else if((!way)&&L>=1&&y-x[L]<=r){
						r-=(y-x[L]);
						y=x[L];
						if(b>=a[L]){
							b+=a[L--];
							fail=0;
						}
						else{
							++fail;
							way=true;
						}
					}
					else break;
				}
				write(b);
				if(q)putchar(' ');
//				cout<<b;
//				if(q)cout<<' ';
			}
			puts("");
//			cout<<'\n';
			continue;
		}
	}
}