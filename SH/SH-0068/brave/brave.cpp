#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c,t;
ll n,q,a[N],x[N];
ll s[N],nd[N];
void solveC(){
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i],nd[i]=max(nd[i-1],a[i]-s[i-1]);
		for(int i=1;i<=n;i++) cin>>x[i]; x[0]=-1e18,x[n+1]=1e18;
		
		for(int i=1;i<=q;i++){
			ll b,y,r; cin>>b>>y>>r;
			ll ans1=upper_bound(x+1,x+1+n,y+r)-x-1;
			ll ans2=upper_bound(nd+1,nd+1+n,b)-nd-1;
			cout<<b+s[min(ans1,ans2)]<<' ';
		}
		cout<<'\n';
	}
}
void solveB(){
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i]; x[0]=-1e18,x[n+1]=1e18;
		
		for(int i=1;i<=q;i++){
			ll b,y,r,cnt=0; cin>>b>>y>>r;
			ll st=upper_bound(x+1,x+1+n,y)-x;
			r-=x[st]-y; ll L=st-1,R=st,d=1;
			ll lstl=-1,lstr=-1;
			while(r>=0){
				if(d==1){
					if(b>=a[R]) b+=a[R++],r-=x[R]-x[R-1],cnt++;
					else d*=-1,lstl=L,r-=x[R]-x[L];
				}
				else{
					if(b>=a[L]) b+=a[L--],r-=x[L+1]-x[L],cnt++;
					else d*=-1,lstr=R,r-=x[R]-x[L];
				}
				if(lstl==L&&lstr==R) break;
				if(cnt>=30){
					if(r>=0){

					if(d==1){
						ll ans=upper_bound(x+1,x+1+n,x[R]+r)-x-1;
						b+=s[ans]-s[R-1];
					}
					else{
						ll ans=lower_bound(x+1,x+1+n,x[L]-r)-x-1;
						b+=s[L]-s[ans];
					}
					
					}
					break;
				}
//				r-=x[R]-x[L];
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin>>c>>t;
	if(c>=15&&c<=17){solveC(); return 0;}
	if(c>=10&&c<=12){solveB(); return 0;}
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i]; x[0]=-1e18,x[n+1]=1e18;
		
		for(int i=1;i<=q;i++){
			ll b,y,r; cin>>b>>y>>r;
			ll st=upper_bound(x+1,x+1+n,y)-x;
			r-=x[st]-y; ll L=st-1,R=st,d=1;
			ll lstl=-1,lstr=-1;
			while(r>=0){
				if(d==1){
					if(b>=a[R]) b+=a[R++],r-=x[R]-x[R-1];
					else d*=-1,lstl=L,r-=x[R]-x[L];
				}
				else{
					if(b>=a[L]) b+=a[L--],r-=x[L+1]-x[L];
					else d*=-1,lstr=R,r-=x[R]-x[L];
				}
				if(lstl==L&&lstr==R) break;
//				r-=x[R]-x[L];
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
