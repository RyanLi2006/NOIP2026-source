#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+5;
int n,q,a[maxn],x[maxn],g[maxn],s[maxn];
void solve1(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];a[n+1]=1e18,a[0]=1e18;
	for(int i=1;i<=n;i++)cin>>x[i];x[n+1]=1e18,x[0]=-1e18;
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int j=lower_bound(x+1,x+n+1,y)-x;	
		if(j==n+1||x[j]-y>r){
			cout<<b<<" \n"[!q];
			continue;
		}
		if(j==1&&a[j]>b){
			cout<<b<<" \n"[!q];
			continue;
		}
		if(a[j]>b&&a[j-1]>b){
			cout<<b<<" \n"[!q];
			continue;
		}
		int L,R,f,tmp;
		if(a[j]<=b){
			L=j,R=j,f=1,tmp=x[j];
			r-=(x[j]-y),b+=a[j];
		}else{
			if(x[j]-y+x[j]-x[j-1]>r){
				cout<<b<<" \n"[!q];
				continue;
			}
			L=j-1,R=j-1,f=-1,tmp=x[j-1];
			r-=(x[j]-y+x[j]-x[j-1]),b+=a[j-1];
		}
		while(true){
			if(a[L-1]>b&&a[R+1]>b){
				cout<<b<<" \n"[!q];
				break;
			}
			if(f==1){
				int nxt=R+1;
				if(x[nxt]-tmp>r){
					cout<<b<<" \n"[!q];
					break;
				}
				if(a[nxt]<=b){
					R++;
					r-=(x[nxt]-tmp);
					tmp=x[nxt];
					b+=a[nxt];
				}else{
					if(L==1||x[nxt]-tmp+x[nxt]-x[L-1]>r){
						cout<<b<<" \n"[!q];
						break;
					}
					f=-1;
					r-=(x[nxt]-tmp+x[nxt]-x[L-1]);
					tmp=x[L-1];
					b+=a[L-1];
					L--;
				}
			}else{
				int nxt=L-1;
				if(tmp-x[nxt]>r){
					cout<<b<<" \n"[!q];
					break;
				}if(a[nxt]<=b){
					L--;
					r-=(tmp-x[nxt]);
					tmp=x[nxt];
					b+=a[nxt];
				}else{
					if(R==n||tmp-x[nxt]+x[R+1]-x[nxt]>r){
						cout<<b<<" \n"[!q];
						break;
					}
					f=1;
					r-=(tmp-x[nxt]+x[R+1]-x[nxt]);
					tmp=x[R+1];
					b+=a[R+1];
					R++;
				}
			}
		}
	}
}
void solveC(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++){
		g[i]=max(0ll,max(a[i]-s[i-1],g[i-1]));
	}
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		if(r<x[1]-y){
			cout<<b<<" \n"[!q];
			continue;
		}
		r-=(x[1]-y);
		int L=1,R=n,ans=0;
		while(L<=R){
			int mid=(L+R)>>1;
			if(g[mid]<=b&&x[mid]-x[1]<=r){
				L=mid+1;
				ans=mid;
			}else{
				R=mid-1;
			}
		}
		cout<<s[ans]+b<<" \n"[!q];
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	if(c>=15&&c<=17)while(t--)solveC();
	else while(t--)solve1();
	return 0;
}
