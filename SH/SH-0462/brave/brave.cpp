#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+5;
ll c,t,n,q,x[N],a[N],s[N],nd[N],suf[N][35],pre[N][35];
void Main(){
	cin>>n>>q;
	for(ll i=1;i<=n;i++)cin>>a[i];
	for(ll i=1;i<=n;i++)cin>>x[i];
	if(c<=9){
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			ll R=upper_bound(x+1,x+n+1,y)-x,L=R-1,flg=1,lst=1;
			while(r){
				// cout<<L<<' '<<R<<' '<<b<<' '<<y<<' '<<r<<' '<<flg<<'\n';
				if(flg){
					if(R>n)break;
					r-=x[R]-y;
					y=x[R];
					if(r<0)break;
					if(b>=a[R])b+=a[R],R++,lst=1;
					else if(lst==0)break;
					else flg^=1,lst=0;
				}
				else{
					if(L<1)break;
					r-=y-x[L];
					y=x[L];
					if(r<0)break;
					if(b>=a[L])b+=a[L],L--,lst=1;
					else if(lst==0)break;
					else flg^=1,lst=0;
				}
			}
			cout<<b<<' ';
		}
	}
	else if(c>=10 && c<=12){
		for(ll i=1;i<=n;i++)s[i]=s[i-1]+a[i];
		for(ll i=1;i<=30;i++)pre[0][i]=0;
		for(ll i=1;i<=n;i++){
			for(ll j=1;j<=30;j++)pre[i][j]=pre[i-1][j];
			for(ll j=a[i]-1;j>=1;j--)pre[i][j]=i;
		}
		for(ll i=1;i<=30;i++)suf[n+1][i]=n+1;
		for(ll i=n;i>=1;i--){
			for(ll j=1;j<=30;j++)suf[i][j]=suf[i+1][j];
			for(ll j=a[i]-1;j>=1;j--)suf[i][j]=i;
			// for(ll j=1;j<=30;j++)cout<<suf[i][j]<<' ';
				// cout<<'\n';
		}
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			ll R=upper_bound(x+1,x+n+1,y)-x,L=R-1,flg=1,lst=1;
			// cout<<b<<' '<<y<<' '<<r<<'\n';
			while(r){
				// cout<<L<<' '<<R<<' '<<b<<' '<<y<<' '<<r<<' '<<flg<<' '<<lst<<'\n';
				if(flg){
					if(R>n)break;
					if(b>=30){
						r-=x[n]-y;
						if(r<0){
							r+=x[n]-y;
							ll c=upper_bound(x+R,x+n+1,y+r)-x-1;
							b+=s[c]-s[R-1];
							break;
						}
						b+=s[n]-s[R-1];
						break;
					}
					ll cn=suf[R][b]-1;
					if(cn==n){
						r-=x[n]-y;
						if(r<0){
							r+=x[n]-y;
							ll c=upper_bound(x+R,x+n+1,y+r)-x-1;
							b+=s[c]-s[R-1];
							break;
						}
						b+=s[n]-s[R-1];
						break;
					}
					r-=x[cn+1]-y;
					if(r<0){
						ll c=upper_bound(x+R,x+n+1,y+r)-x-1;
						b+=s[c]-s[R-1];
						break;
					}
					y=x[cn+1];
					if(cn>=R)b+=s[cn]-s[R-1],R=cn+1,lst=1;
					else if(lst==0)break;
					else flg^=1,lst=0;
				}
				else{
					if(L<1)break;
					if(b>=30){
						r-=y-x[1];
						if(r<0){
							r+=y-x[1];
							ll xl=1,rr=L;
							while(xl<=rr){
								ll mid=xl+rr>>1;
								if(y-x[mid]<=r)rr=mid-1;
								else xl=mid+1;
							}
							b+=s[L]-s[xl-1];
							break;
						}
						b+=s[L];
						break;
					}
					ll cn=pre[L][b]+1;
					if(cn==1){
						r-=y-x[1];
						if(r<0){
							r+=y-x[1];
							ll xl=1,rr=L;
							while(xl<=rr){
								ll mid=xl+rr>>1;
								if(y-x[mid]<=r)rr=mid-1;
								else xl=mid+1;
							}
							b+=s[L]-s[xl-1];
							break;
						}
						b+=s[L];
						break;
					}
					// cout<<cn<<'\n';
					r-=y-x[cn-1];
					if(r<0){
						ll xl=1,rr=L;
						while(xl<=rr){
							ll mid=xl+rr>>1;
							if(y-x[mid]<=r)rr=mid-1;
							else xl=mid+1;
						}
						b+=s[L]-s[xl-1];
						break;
					}
					y=x[cn-1];
					if(cn<=L)b+=s[L]-s[cn-1],L=cn-1,lst=1;
					else if(lst==0)break;
					else flg^=1,lst=0;
				}
			}
			cout<<b<<' ';
		}
	}
	else if(c<=17 && c>=15){
		s[1]=nd[1]=a[1];
		for(ll i=2;i<=n;i++)nd[i]=max(nd[i-1],a[i]-s[i-1]),s[i]=s[i-1]+a[i];
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			ll c=min(upper_bound(x+1,x+n+1,y+r)-x-1,upper_bound(nd+1,nd+n+1,b)-nd-1);
			b+=s[c];
			cout<<b<<' ';
		}
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)Main();
	return 0;
}