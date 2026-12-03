#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MAXN=500010,MAXQ=500010,INF=1000000007;
ll c,t,n,q,a[MAXN],x[MAXN],b[MAXQ],y[MAXQ],r[MAXQ];
ll d[MAXN],e[MAXN];
void solve1(){
	for(int i=0;i<q;i++){
		ll L=0,R=n+1;
		while(L<R-1){
			ll mid=(L+R+1)/2;
			if(y[i]>x[mid])L=mid;
			else R=mid;
		}
		while(1){
			if(R>n){
				break;
			}
			if(a[R]<=b[i]){
				if(r[i]>=x[R]-y[i]){
					b[i]+=a[R];
					r[i]-=x[R]-y[i];
					y[i]=x[R];
					R++;
				}else{
					break;
				}
			}else{
				if(r[i]>=x[R]-y[i]){
					r[i]-=x[R]-y[i];
					y[i]=x[R];
				}else{
					break;
				}
				if(L>0&&a[L]<=b[i]){
					ll stat=0;
					while(L>0&&a[L]<=b[i]){
						if(r[i]>=y[i]-x[L]){
							b[i]+=a[L];
							r[i]-=y[i]-x[L];
							y[i]=x[L];
							L--;
						}else{
							stat=1;
							break;
						}
					}
					if(L==0){
						break;
					}
					if(stat==1){
						break;
					}else{
						r[i]-=y[i]-x[L];
						y[i]=x[L];
					}
				}else{
					break;
				}
			}
		}
		cout<<b[i]<<' ';
	}
	cout<<'\n';
}
void solve2(){
	for(int i=1;i<=n;i++){
		d[i]=d[i-1]+a[i];
		e[i]=max(e[i-1],a[i]-d[i-1]);
	}
	for(int i=0;i<q;i++){
		ll L=0,R=n+1;
		while(L<R-1){
			ll mid=(L+R+1)/2;
			if(b[i]>=e[mid]&&r[i]>=x[mid]-y[i])L=mid;
			else R=mid;
		}
		cout<<b[i]+d[L]<<' ';
	}
	cout<<'\n';
}
void solve3(){
	for(int i=0;i<q;i++){
		cout<<b[i]<<' ';
	}
	cout<<'\n';
}
void solve4(){
	for(int i=0;i<q;i++){
		cout<<b[i]<<' ';
	}
	cout<<'\n';
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=0;i<q;i++)cin>>b[i]>>y[i]>>r[i];
	if(c<=12)solve1();
	if(15<=c&&c<=17)solve2();
	if(18<=c&&c<=19)solve3();
	if((13<=c&&c<=14)||c>=20)solve4();
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}