#include<bits/stdc++.h>
#define int long long
#define ll long long
#define ALL(x) x.begin(),x.end()
#define fi first
#define se second
#define pii pair<ll,ll>
#define debug(x) cerr<<"["<<#x<<"]: "<<x<<"\n";
const ll INF=1e18;
const int MOD1=1e9+7,MOD2=998244353;
const int MOD=MOD1;
const int N=500005;
using namespace std;
int n,q;
int a[N],b[N];
int sum[N];
int st1[20][N],st2[20][N];
inline int query1(int l,int r){
	int t=__lg(r-l+1);
	return max(st1[t][l],st1[t][r-(1<<t)+1]);
}
inline int query2(int l,int r){
	int t=__lg(r-l+1);
	return max(st2[t][l],st2[t][r-(1<<t)+1]);
}
void solve_(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	sum[0]=0;
	for(int i=1;i<=n;i++){
		cin>>b[i];
	}
	for(int i=1;i<=n;i++){
		st1[0][i]=a[i]-sum[i-1];
		st2[0][i]=a[i]+sum[i];
	}
	for(int i=1;i<20;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
			st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
		}
	}
	b[0]=-INF;
	b[n+1]=INF;
	while(q--){
		int x,y,r;
		cin>>x>>y>>r;
		int posl=0,posr=0;
		posl=lower_bound(b+1,b+n+1,y)-b-1;
		posr=posl+1;
		int p=0;
		int pos=y;
		bool flgl=1,flgr=1;
		while(1){
			if(!p){
				int L=posr,R=n,res=n+1;
				while(L<=R){
					int mid=(L+R)/2;
					int mx=query1(posr,mid);
					if(mx>x-sum[posl]){
						res=mid;
						R=mid-1;
					}else{
						L=mid+1;
					}
				}
				//debug(res);
				if(b[res]-pos>r){
					int tmp=pos+r;
					posr=max(posr,(int)(upper_bound(b+1,b+n+1,tmp)-b));
					r=0;
					break;
				}else{
					r-=(b[res]-pos);
				}
				if(res==posr){
					flgr=0;
				}else{
					flgr=1;
				}
				pos=b[res];
				posr=res;
			}else{
				int L=1,R=posl,res=0;
				while(L<=R){
					int mid=(L+R)/2;
					int mx=query2(mid,posl);
					if(mx>x+sum[posr-1]){
						res=mid;
						L=mid+1;
					}else{
						R=mid-1;
					}
				}
				if(pos-b[res]>r){
					int tmp=pos-r;
					//debug(tmp);
					posl=min(posl,(int)(lower_bound(b+1,b+n+1,tmp)-b-1));
					r=0;
					break;
				}else{
					r-=(pos-b[res]);
				}
				if(res==posl){
					flgl=0;
				}else{
					flgl=1;
				}
				pos=b[res];
				posl=res;
			}
			p^=1;
			if(!flgl&&!flgr){
				break;
			}
		}
		cout<<x+sum[posr-1]-sum[posl]<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int cid=0,multitest=1,testcase=1;
	if(multitest){
		cin>>cid>>testcase;
	}
	while(testcase--){
		solve_();
	}
	return 0;
}
