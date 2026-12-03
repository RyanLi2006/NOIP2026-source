#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
const ll inf=1e18;
int n,q,a[N],prv[N],nxt[N],l[N],r[N];
int idx,stk[N];
ll x[N],sum[N];
void init(){
	for(int i=1;i<=n;i++){
		while(idx&&a[stk[idx]]<=a[i])
			nxt[stk[idx--]]=i;
		stk[++idx]=i;
	}
	while(idx) nxt[stk[idx--]]=n+1;
	
	for(int i=n;i>=1;i--){
		while(idx&&a[stk[idx]]<=a[i])
			prv[stk[idx--]]=i;
		stk[++idx]=i;
	}
	while(idx) prv[stk[idx--]]=0;
	
	l[0]=0,r[n+1]=n+1;
	
	for(int i=1;i<=n;i++){
		if(a[i]+sum[i]-sum[prv[i]]>=a[prv[i]]) l[i]=l[prv[i]];
		else l[i]=prv[i]+1;
	}
	
	for(int i=n;i>=1;i--){
		if(a[i]+sum[nxt[i]-1]-sum[i-1]>=a[nxt[i]]) r[i]=r[nxt[i]];
		else r[i]=nxt[i]-1;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i],sum[i]=sum[i-1]+a[i];
		sum[0]=0,sum[n+1]=sum[n];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		x[0]=-inf,x[n+1]=inf;
		init();
		for(int i=1;i<=q;i++){
			ll atk,y,t;
			bool fe=true; //facing east
			cin>>atk>>y>>t;
			int pos=upper_bound(x+1,x+1+n,y)-x;
			if(pos==n+1){
				cout<<atk<<' ';
				continue;
			}
			t-=x[pos]-y;
			int L=pos-1,R=pos,cnt=0;
			while(t>=0&&cnt<2){
				cnt++;
				if(fe){
					while(t>=0&&atk>=a[R]){
						cnt=0;
						int tp=r[R];
						if(tp==n+1||x[tp]-x[R]>t){
							tp=upper_bound(x+1,x+1+n,x[R]+t)-x-1;
							atk+=sum[tp]-sum[R-1],t-=x[tp+1]-x[R],R=tp+1;
							cnt=114514; break;
						}
						atk+=sum[tp]-sum[R-1],t-=x[tp+1]-x[R],R=tp+1;
					}
					t-=x[R]-x[L],fe=false;
				}else{
					while(t>=0&&atk>=a[L]){
						cnt=0;
						int tp=l[L];
						if(tp==0||x[L]-x[tp]>t){
							tp=lower_bound(x+1,x+1+n,x[L]-t)-x;
							atk+=sum[L]-sum[tp-1],t-=x[L]-(tp==0?0:x[tp-1]),L=tp-1;
							cnt=114514; break;
						}
						atk+=sum[L]-sum[tp-1],t-=x[L]-x[tp-1],L=tp-1;
					}
					t-=x[R]-x[L],fe=true;
				}
			}
			cout<<atk<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
