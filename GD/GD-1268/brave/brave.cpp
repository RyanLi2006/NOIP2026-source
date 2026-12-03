#include<bits/stdc++.h>
#define LL long long
using namespace std;
LL Tid,T,n,q;
LL sum[500005],s[500005];
struct tni{
	LL val,x;
}a[500005];
void solve(){
	cin>>n>>q;
	for(LL i=1;i<=n;i++) cin>>a[i].val;
	for(LL i=1;i<=n;i++) cin>>a[i].x;
	for(LL i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i].val;
	}
	if(15<=Tid&&Tid<=17){
		s[1]=a[1].val;
		LL t=a[1].val*2;
		for(LL i=2;i<=n;i++){
			if(a[i].val<=t){
				s[i]=s[i-1];
				t+=a[i].val;
			}
			else{
				s[i]=s[i-1]+a[i].val-t;
				t=a[i].val*2;
			}
		}
		while(q--){
			LL cs,wz,tm;
			cin>>cs>>wz>>tm;
			LL l=0,r=0,op=0;
			l=1,r=n;
			while(l<r){
				LL mid=(l+r+1)>>1;
				if(abs(a[mid].x-wz)<=tm) l=mid;
				else r=mid-1;
			}
			if(abs(a[l].x-wz)>tm){
				cout<<cs<<" ";
				continue;
			}
			op=l;
			l=1,r=op;
			while(l<r){
				LL mid=(l+r+1)>>1;
				if(s[mid]<=cs) l=mid;
				else r=mid-1;
			}
			if(s[l]>cs){
				cout<<cs<<" ";
				continue;
			}
			cout<<cs+sum[l]<<" ";
		}
		cout<<"\n";
	}
	else{
		while(q--){
			LL cs,wz,tm,fx=1;
			cin>>cs>>wz>>tm;
			LL L=0,R=n+1,l=0,r=0;
			l=1,r=n;
			while(l<r){
				LL mid=(l+r+1)>>1;
				if(a[mid].x<=wz) l=mid;
				else r=mid-1;
			}
			if(a[l].x<=wz) L=l;
			l=1,r=n;
			while(l<r){
				LL mid=(l+r)>>1;
				if(a[mid].x>=wz) r=mid;
				else l=mid+1;
			}
			if(a[l].x>=wz) R=l;
			LL cnt=0;
			while(1){
				if(fx==-1){
					if(L==0) break;
					if(tm<abs(wz-a[L].x)) break;
					tm-=abs(wz-a[L].x);
					wz=a[L].x;
					if(cs>=a[L].val){
						cs+=a[L].val;
						L--;
						cnt=0;
					}
					else fx*=-1,cnt++;
				}
				else{
					if(R==n+1) break;
					if(tm<abs(wz-a[R].x)) break;
					tm-=abs(wz-a[R].x);
					wz=a[R].x;
					if(cs>=a[R].val){
						cs+=a[R].val;
						R++;
						cnt=0;
					}
					else fx*=-1,cnt++;
				}
				if(cnt>=2) break;
			}
			cout<<cs<<" ";
		}
		cout<<"\n";
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>Tid>>T;
	while(T--) solve();
	return 0;
}
