#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t,n,q,a[N],x[N],b,y,R,qzh[N],hzh[N],f1[N][21],f2[N][21];
inline int my_max(int a,int b){return a>b?a:b;}
inline int q1(int l,int r){return my_max(f1[l][__lg(r-l+1)],f1[r-(1<<__lg(r-l+1))+1][__lg(r-l+1)]);}
inline int q2(int l,int r){return my_max(f2[l][__lg(r-l+1)],f2[r-(1<<__lg(r-l+1))+1][__lg(r-l+1)]);}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
	cin>>c>>t;
	for(int i = 1;i<=t;i++){
		cin>>n>>q;
		for(int i = 1;i<=n;i++) cin>>a[i],qzh[i]=qzh[i-1]+a[i];
		for(int i = 1;i<=n;i++) cin>>x[i];
		hzh[n+1]=0;
		for(int i = n;i>=1;i--) hzh[i]=hzh[i+1]+a[i];
		for(int i = 1;i<=n;i++) f1[i][0]=a[i]-qzh[i-1],f2[i][0]=a[i]-hzh[i+1];
		for(int i = 1;i<=__lg(n);i++)
			for(int j = 1;j<=n;j++)
				if(j+(1<<i)-1<=n)
					f1[j][i]=my_max(f1[j][i-1],f1[j+(1<<i-1)][i-1]),
					f2[j][i]=my_max(f2[j][i-1],f2[j+(1<<i-1)][i-1]);
		x[n+1]=1e18,x[0]=-1e18;
//		cout<<q1(3,6)<<'\n';
//		if(i==422){
//			cout<<n<<' '<<q<<'\n';
//			for(int i = 1;i<=n;i++) cout<<a[i]<<' ';cout<<'\n';
//			for(int i = 1;i<=n;i++) cout<<x[i]<<' ';cout<<'\n';
//		}
		while(q--){
			cin>>b>>y>>R;
//			if(i==422) cout<<b<<' '<<y<<' '<<R<<'\n';
			int now=upper_bound(x+1,x+1+n,y)-x,op=1,last0=now-1,last1=now;
//			cout<<now<<'\n';
			bool flag=1;
			while(R){
//				cout<<b<<' '<<y<<' '<<R<<'\n';
				if(op){
					now=last1;
//					cout<<now<<'\n';
					int l=now,r=n,res=now;
					while(l<=r){
						int mid=l+r>>1;
						if(b-qzh[now-1]>=q1(now,mid)) res=mid+1,l=mid+1;
						else r=mid-1;
					}
//					cout<<res<<" ?"<<b-qzh[now-1]<<'\n';
					if(res==now){
						if(!flag) break;
						flag=0,op^=1;
						if(x[now]>y) R-=x[now]-y,y=x[now];
						else break;
						continue;
					}
					flag=0;
					if(x[res]-y<=R){
//						cout<<res<<' '<<y<<' '<<r<<'\n';
						R-=x[res]-y;
						y=x[res],op^=1,b+=qzh[res-1]-qzh[now-1];
					}
					else{
						int tmp=upper_bound(x+1,x+1+n,y+R)-x-1;
						if(tmp>=now) b+=qzh[tmp]-qzh[now-1];
						break;
					}
					last1=res;
				}
				else{
					now=last0;
					int l=1,r=now,res=now;
					while(l<=r){
						int mid=l+r>>1;
						if(b-hzh[now+1]>=q2(mid,now)) res=mid-1,r=mid-1;
						else l=mid+1;
					}
//					cout<<res<<' '<<now<<'\n'; 
					if(res==now) break;
					if(y-x[res]<=R){
						R-=y-x[res];
						y=x[res],op^=1,b+=hzh[res+1]-hzh[now+1];
					}
					else{
						int tmp=lower_bound(x+1,x+1+n,y-R)-x;
						if(tmp<=now) b+=hzh[tmp]-hzh[now+1];
						break;
					}
					last0=res;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
