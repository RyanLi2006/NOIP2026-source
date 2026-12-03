#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,q;
int a[N],x[N],sum[N];
int tmpb[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cout.tie(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(c<=14){
			while(q--){
				int b,y,r;
				cin>>b>>y>>r;
				int R=lower_bound(x+1,x+n+1,y)-x,L=upper_bound(x+1,x+n+1,y)-x-1;
				int pos=y,tim=0,op=1;
				while(1){
					if(tim>r || (op==1 && R>n) || (op==0 && L<1)){
						break;
					}
					//cout<<L<<' '<<R<<'\n';
					if(op==1){
						int len=x[R]-pos;
						tim+=len;
						if(tim>r)break;
						if(R<=n && a[R]<=b){
							b+=a[R];
							pos=x[R];
							R++;
						}else if(L>=1 && a[L]<=b){
							len=x[R]-x[L];
							tim+=len;
							if(tim>r)break;
							b+=a[L];
							pos=x[L];
							L--;
							op=0;
						}else{
							break;
						}
					}else{
						int len=pos-x[L];
						tim+=len;
						if(tim>r)break;
						if(L>=1 && a[L]<=b){
							b+=a[L];
							pos=x[L];
							L--;
						}else if(R<=n && a[R]<=b){
							len=x[R]-x[L];
							tim+=len;
							if(tim>r)break;
							b+=a[R];
							pos=x[R];
							R++;
							op=1;
						}else{
							break;
						}
					}
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}else{
			if(1){
				for(int i=1;i<=n;i++){
					sum[i]=sum[i-1]+a[i];
				}
				for(int i=1;i<=n;i++){
					tmpb[i]=max(tmpb[i-1],a[i]-sum[i-1]);
				}
				while(q--){
					int b,y,r;
					cin>>b>>y>>r;
					int l=1,rr=n,mid=0,res=0;
					while(l<=rr){
						mid=(l+rr)>>1;
						//cout<<l<<' '<<rr<<' '<<mid<<"---------\n";
						if(x[mid]-y<=r && tmpb[mid]<=b){
							res=mid;
							l=mid+1;
						}else{
							rr=mid-1;
						}
					}
					//cout<<"----"<<x[1]-y<<' '<<r<<' '<<tmpb[res]<<' '<<b<<"----\n";
					int ans=b+sum[res];
					cout<<ans<<' ';
				}
				cout<<'\n';
				continue;
			}
		}
	}
	
	return 0;
}
