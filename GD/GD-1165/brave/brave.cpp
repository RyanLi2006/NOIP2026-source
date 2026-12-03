#include<bits/stdc++.h>
#define int long long
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define For(i,a,b) for (int (i)=(a);(i)<=(b);(i)++)
#define Gor(i,a,b) for (int (i)=(a);(i)>=(b);(i)--)
#define mem(a,b) memset(a,b,sizeof(a))
using namespace std;
const int N=5e5+10;
int C,T,n,m,a[N],p[N],s[N],st[2][N][20],lg[N];
struct edge{
	int v,p,t;
}q[N];
inline int w(int t,int x){
	if (t==0) return a[x]-s[x-1];
	else return a[x]+s[x];
}
inline int Max(int tp,int l,int r){
	int res=lg[r-l+1];
	return max(st[tp][l][res],st[tp][r-(1<<res)+1][res]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	IOS
	cin >> C >> T;
	while (T--){
		cin >> n >> m;
		For(i,1,n){
			cin >> a[i];
			s[i]=s[i-1]+a[i];
			if (i>1) lg[i]=lg[i>>1]+1;
		}
		For(i,1,n){
			cin >> p[i];
		}
		For(i,1,m){
			cin >> q[i].v >> q[i].p >> q[i].t;
		}
		For(tp,0,1){
			For(i,1,n) st[tp][i][0]=w(tp,i);
			For(j,1,19){
				For(i,1,n-(1<<j)+1){
					st[tp][i][j]=max(st[tp][i][j-1],st[tp][i+(1<<j-1)][j-1]);
				}
			}
		}
		For(i,1,m){
			int r=upper_bound(p+1,p+n+1,q[i].p)-p,l=r-1,t=0,np=q[i].p;
			while (1){
				if (r==n+1) break;
				int f=0;
				int L=r,R=n,pos=r-1;
				while (L<=R){
					int mid=(L+R)>>1;
					if (Max(0,r,mid)<=q[i].v-s[l]) pos=mid,L=mid+1;
					else R=mid-1;
				}
				pos++;
				if (t+(p[min(n,pos)]-np)>q[i].t){
					r=upper_bound(p+r,p+pos,q[i].t-(t-np))-p;
					break;
				}
				if (r!=pos) f=1;
				r=pos;
				if (r==n+1) break;
				t+=p[r]-np;
				np=p[r];
				L=1,R=l,pos=l+1;
				while (L<=R){
					int mid=(L+R)>>1;
					if (Max(1,mid,l)<=q[i].v+s[r-1]) pos=mid,R=mid-1;
					else L=mid+1;
				}
				pos--;
				if (t+(np-p[max(1ll,pos)])>q[i].t){
					l=lower_bound(p+pos+1,p+l+1,t+np-q[i].t)-p-1;
					break;
				}
				if (l!=pos) f=1;
				l=pos;
				if (l==0) break;
				t+=np-p[l];
				np=p[l];
				if (!f) break;
			}
			cout << q[i].v+s[r-1]-s[l];
			if (i<m) cout << " ";
		}
		cout << '\n';
	}
}
