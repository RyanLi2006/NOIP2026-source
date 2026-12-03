#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
template<typename T>inline void read(T &x){
	T ans=0,f=1;
	char c=getchar();
	for(;!isdigit(c);c=getchar()){
		if(c=='-'){
			f=-1;
		}
	}
	for(;isdigit(c);c=getchar()){
		ans=(ans<<1)+(ans<<3)+(c^'0');
	}
	x=ans*f;
	return;
}
template<typename T>inline void write(T x){
//	if(x<10){
//		putchar(x+'0');
//	}else{
//		write(x/10);
//		putchar(x%10+'0');
//	}
	cout<<x;
	return;
}
const int N=5e5+10;
int c,T;
int n,q;
ll a[N],x[N];
ll pre[N],p[N],mn[N];
signed main(){
//	ios::sync_with_stdio(0);
//	cin.tie(0);
//	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c);
	read(T);
	while(T--){
		read(n);
		read(q);
		for(int i=1;i<=n;i++){
			read(a[i]);
		}
		for(int i=1;i<=n;i++){
			read(x[i]);
		}
		if(c>=15 && c<=17){
			pre[0]=0;
			a[0]=0;
			for(int i=1;i<=n;i++){
				pre[i]=pre[i-1]+a[i];
				p[i]=a[i]-pre[i-1];
			}
			sort(p+1,p+n+1);
			int len=unique(p+1,p+n+1)-p-1;
			for(int i=1;i<=n;i++){
				int now=lower_bound(p+1,p+len+1,a[i]-pre[i-1])-p;
				mn[now]=i;
			}
			for(int i=len-1;i>=1;i--){
				mn[i]=min(mn[i],mn[i+1]);
			}
			while(q--){
				ll b,y,t;
				read(b);
				read(y);
				read(t);
				ll ed=upper_bound(p+1,p+len+1,b)-p;
				if(ed==len+1){
					ed=n+1; 
				}else{
					ed=mn[ed];
				}
//				cout<<"pos "<<ed<<endl;
				if(ed==n+1 || x[ed]-y>t){
					ll st=upper_bound(x+1,x+n+1,y+t)-x-1;
//					cout<<"Fail "<<st<<' '<<pre[st]<<endl; 
					write(b+pre[st]);
					putchar(q?' ':endl);
				}else{
//					cout<<"Succeed "<<ed-1<<' '<<pre[ed-1]<<endl;
					write(b+pre[ed-1]);
					putchar(q?' ':endl); 
				}
			}
			continue;
		}
		while(q--){
			ll b,y,t;
			read(b);
			read(y);
			read(t);
			int l=lower_bound(x+1,x+n+1,y)-x-1;
			int r=l+1;
			if(x[r]-y>t){
				write(b);
				putchar(q?' ':endl);
				continue;
			}
			t-=x[r]-y;
			ll now=r;
			ll cnt=0;
			while(1){
//				cout<<"At time "<<t<<" strength "<<b<<" l "<<l<<" r "<<r<<endl;
				if(now==n+1 || now==0){
					write(b);
					putchar(q?' ':endl);
					break;
				}
				if(now==r){
					if(b>=a[r]){
						cnt=0;
						b+=a[r];
						r++;
						t-=x[r]-x[r-1];
						if(t<0){
							write(b);
							putchar(q?' ':endl);
							break;
						}
						now=r;
					}else{
						cnt++;
						t-=x[r]-x[l];
						if(t<0){
							write(b);
							putchar(q?' ':endl);
							break;
						}
						now=l;
					}
				}else{
					if(b>=a[l]){
						cnt=0;
						b+=a[l];
						l--;
						t-=x[l+1]-x[l];
						if(t<0){
							write(b);
							putchar(q?' ':endl);
							break;
						}
						now=l;
					}else{
						cnt++;
						t-=x[r]-x[l];
						if(t<0){
							write(b);
							putchar(q?' ':endl);
							break;
						}
						now=r;
					}
				}
				if(cnt>=2){
					write(b);
					putchar(q?' ':endl);
					break;
				}
			}
		}
	}
	return 0;
}