#include<iostream>
#include<algorithm>
using namespace std;
const int N=5e5+10;
int n,q;
long long a[N],pos[N],ma,sum[N];
int solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		ma=max(ma,a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++) cin>>pos[i];
	while(q--){
		long long b,p,tim;cin>>b>>p>>tim;
		int l,r=lower_bound(pos+1,pos+n+1,p)-pos;
		l=r-1;int fx=1;
		while(tim>0){
			if(fx==1){
				if(pos[r]-p<=tim&&r<=n){
					tim-=pos[r]-p;p=pos[r];
					if(b>=a[r]) b+=a[r],r++;
					else fx^=1;
				}
				else break;
			}else{
				if(p-pos[l]<=tim&&l>0){
					tim-=p-pos[l];p=pos[l];
					if(b>=a[l]) b+=a[l],l--;
					else fx^=1;
				}
				else break;
			}
			if(b<a[l]&&b<a[r]) break;
			if(b>=ma){
				if(fx==1){
					int rr=upper_bound(pos+1,pos+n+1,tim+p)-pos-1;
					b+=sum[rr]-sum[r-1];
					break;
				}
				else{
					int ll=lower_bound(pos+1,pos+n+1,p-tim)-pos;
					b+=sum[l]-sum[ll-1];
					break;
				}
			}
		}
		cout<<b<<' ';
	} 
	cout<<'\n';
	return 0;
}
long long mi[N];
int solve1(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>pos[i];
	for(int i=1;i<=n;i++){
		mi[i]=max(mi[i-1],max(0ll,a[i]-sum[i-1]));
		sum[i]=sum[i-1]+a[i];
	}	
	while(q--){
		long long b,p,tim;
		cin>>b>>p>>tim;
		int r=upper_bound(pos+1,pos+n+1,tim+p)-pos-1;
		//cout<<r<<'\n';
		int rr=upper_bound(mi+1,mi+n+1,b)-mi-1;
		int rrr=min(r,rr);
		cout<<b+sum[rrr]<<' ';
	}
	cout<<'\n';
	return 0;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		if(c>=15&&c<=17) solve1();
		else solve(); 
	}
	return 0;
}
