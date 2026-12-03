#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;
const int N=2e5+10;
int c,T,n,q;
ll b,y,r,L,R,mx,pos,cnt,v,a[N],x[N],s[N],mxx[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q,mx=0;
		for(int i=1;i<=n;i++){
			cin>>a[i],mx=max(a[i],mx);
			s[i]=s[i-1]+a[i],mxx[i]=0;
			mxx[i]=max(mxx[i-1],a[i]-s[i-1]);
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			cin>>b>>y>>r,v=1,cnt=0;
			if(c>=15&&c<=17){
				//x[R]<=r+y
				int R=upper_bound(x+1,x+n+1,r+y)-x-1;
				//b>=a[R]-s[R-1]
				int k=upper_bound(mxx+1,mxx+R+1,b)-mxx-1;
				b+=s[k];
			} else {
				int pos=upper_bound(x+1,x+n+1,y)-x-1;
				L=pos,R=pos+1;
				while(1){
					if(v){
						if(x[R]-y>r||R>n)break;
						if(b>=mx){
							//x[p]<=r+y
							int p=upper_bound(x+1,x+n+1,r+y)-x-1;
							b+=s[p]-s[R-1];
							break;
						}
						r-=x[R]-y,y=x[R],pos=R;
						if(b>=a[R])b+=a[R++],cnt=0;
						else v=0,++cnt;
					} else {
						if(y-x[L]>r||L<1)break;
						if(b>=mx){
							//y-x[p]<=r  =>  x[p]>=y-r
							int p=lower_bound(x+1,x+n+1,y-r)-x;
							b+=s[L]-s[p-1];
							break;
						}
						r-=y-x[L],y=x[L],pos=L;
						if(b>=a[L])b+=a[L--],cnt=0;
						else v=1,++cnt;
					}
					if(cnt>=2)break;
				}
			}
			cout<<b;
			if(q)cout<<' ';
		}
		if(T)cout<<endl;
	}
	return 0;
}