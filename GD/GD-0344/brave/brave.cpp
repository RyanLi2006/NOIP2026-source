#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int c,T,n,Q,a[N],X[N],sum[N],mx[22][N],lg[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	lg[0]=-1;
	for(int i=1;i<=N-10;i++) lg[i]=lg[i>>1]+1;
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i],mx[0][i]=a[i];
		for(int i=1;i<=lg[n];i++) for(int j=1;j+(1<<i)-1<=n;j++) mx[i][j]=max(mx[i-1][j],mx[i-1][j+(1<<i-1)]);
		for(int i=1;i<=n;i++) cin>>X[i];
		while(Q--){
			int b,y,t,L,R;
			cin>>b>>y>>t;//[L,R]表示已经消失的魔物区间 
			int tim=0,id=lower_bound(X+1,X+n+1,y)-X;L=id,R=id-1;
			while(true){
				if(!((b>=a[R+1]&&R<n&&tim+X[R+1]-y<=t)||(b>=a[L-1]&&L>1&&tim+y-X[L-1]<=t))) break; 
				int cn=lg[n-R];
				while(cn>=0){
					if(R+(1<<cn)<=n&&mx[cn][R+1]<=b&&tim+X[R+(1<<cn)]-y<=t){
						tim+=X[R+(1<<cn)]-y;b+=sum[R+(1<<cn)]-sum[R];
						R+=(1<<cn);y=X[R];
					}
					if(!cn){
						if(b>=a[R+1]&&R<n&&tim+X[R+1]-y<=t) cn=lg[n-R];
						else break;
					}else cn--;
				}
				if(tim+X[R+1]-y>t||R==n) break;//时间不够或者后面没有魔物，直接退出 
				else tim+=X[R+1]-y,y=X[R+1];//要先到了R+1再回头 
				cn=lg[L-1];
				while(cn>=0){
					if(L-(1<<cn)>=1&&mx[cn][L-(1<<cn)]<=b&&tim+y-X[L-(1<<cn)]<=t){
						tim+=y-X[L-(1<<cn)];b+=sum[L-1]-sum[L-(1<<cn)-1];
						L-=(1<<cn);y=X[L];
					}
					if(!cn){
						if(b>=a[L-1]&&L>1&&tim+y-X[L-1]<=t) cn=lg[L-1];
						else break;
					}else cn--;
				}
				if(tim+y-X[L-1]>t||L==1) break;//同理
				else tim+=y-X[L-1],y=X[L-1];
			}
			cout<<b;
			if(Q) cout<<' ';
		} 
		cout<<'\n';
	}
	return 0;
}

