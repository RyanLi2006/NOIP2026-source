#include<bits/stdc++.h>
using std::cin;
using std::cout;
using std::endl;
#define FOR(i,a,b) for(int i=(a);i<(b);++i)
#define ROF(i,a,b) for(int i=(a);i>=(b);--i)
#define lson (now<<1)
#define rson ((now<<1)|1)
#define int long long
typedef std::pair<int,int> pii; 
const int MAXN = (int)5e5+10;
const int INF = 0x3f3f3f3f3f3f3f3f;

int read(){
	int x=0,f=1;char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c == '-') f = -1;
	for(;isdigit(c);c=getchar()) x = (x<<3)+(x<<1)+(c^48);
	return x*f;
} 
template<typename T>
void write(T x){
	if(x<0){putchar('-');x=-x;}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
void IO(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
}

int c,T,n,q,b,p,t,d,now;
int ans[MAXN],a[MAXN],x[MAXN],sum[MAXN],flag[MAXN];
struct node{
	int b,p,t,id;
	bool operator <(const node& rhs){
		return b<rhs.b;
	}
}bpt[MAXN];//Ñ¯ÎÊÀëÏß 

/*


15 1
5 2
1 3 6 11 35
-5 -2 1 4 9
17 -6 40
2 -10 11


*/

signed main(){
	IO();
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		FOR(i,1,n+1) cin>>a[i];
		FOR(i,1,n+1) cin>>x[i];	
		if(c < 15){
			x[0] = -INF;x[n+1] = INF;
			while(q--){
				now = d = 1;
				cin>>b>>p>>t;
				FOR(i,0,n+1) flag[i] = 0;
				while(t>0){
					if(t<=0||p>=x[n]||(d==-1&&p<=x[1])) break;
			
					if(d) while(x[now]<=p) ++now;
					else while(x[now]>=p) --now;
					t -= abs(x[now]-p);
					p = x[now];
					if(t<0||flag[now]==b) break;
					if(a[now]>b) d ^= 1;
					else if(a[now]>flag[now]) b += a[now];
					flag[now] = b;
				}			
			cout<<b<<' ';				
			}
		}else{//c>=15
			a[n+1] = INF;
			sum[0] = 0;
			FOR(i,1,n+1){
				sum[i] = a[i]+sum[i-1];
				a[i]-=sum[i-1];
			}
			FOR(i,0,q) cin>>bpt[i].b>>bpt[i].p>>bpt[i].t,bpt[i].id=i+1;
			std::sort(bpt,bpt+q);
			now = 1;
			FOR(i,0,q){
				node temp = bpt[i];
				while(a[now]<=temp.b) ++now;
				--now;
				auto it = std::upper_bound(x+1,x+now+1,temp.p+temp.t) - x - 1;
				ans[temp.id] = temp.b+sum[it]; 
			}
			FOR(i,1,q+1) cout<<ans[i]<<' '; 
		}		
		cout<<'\n';
	} 
	return 0;
} 
