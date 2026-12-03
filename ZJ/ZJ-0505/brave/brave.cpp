#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
const int INF=1e18;
int c,T;
int n,q;
int a[N],x[N],pre[N],f[N],rpre[N],rf[N];
struct node{int i,v;};
stack<node>st;
int dp[N][21],rdp[N][21];
const int M=20;
signed main(){
	freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	srand((unsigned)time(0));
    cin>>c>>T;
    while(T--){
    	cin>>n>>q;
    	for(int i=1;i<=n;i++)cin>>a[i];
    	for(int i=1;i<=n;i++)cin>>x[i];
    	pre[0]=0;
    	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
    	for(int i=1;i<=n;i++)f[i]=a[i]-pre[i-1];
        rpre[n+1]=0;
    	for(int i=n;i>=1;i--)rpre[i]=rpre[i+1]+a[i];
    	for(int i=n;i>=1;i--)rf[i]=a[i]-rpre[i+1];
    	f[n+1]=INF;rf[0]=INF;
    	while(!st.empty())st.pop();
    	st.push((node)<%n+1,f[n+1]%>);
    	for(int i=n;i>=1;i--){
    		while(!st.empty()&&f[i]>=st.top().v)st.pop();
    		dp[i][0]=st.top().i;
    		st.push((node)<%i,f[i]%>);
		}
    	while(!st.empty())st.pop();
    	st.push((node)<%0,rf[0]%>);
    	for(int i=1;i<=n;i++){
    		while(!st.empty()&&rf[i]>=st.top().v)st.pop();
    		rdp[i][0]=st.top().i;
    		st.push((node)<%i,rf[i]%>);
		}
		int miku=log(n)/log(2)+1;
		dp[n+1][0]=n+1;rdp[0][0]=0;
		for(int j=1;j<=miku;j++){
			for(int i=1;i<=n+1;i++)dp[i][j]=dp[dp[i][j-1]][j-1];
		}
		for(int j=1;j<=miku;j++){
			for(int i=0;i<=n;i++)rdp[i][j]=rdp[rdp[i][j-1]][j-1];
		}
		/*for(int j=1;j<=miku;j++){
			for(int i=1;i<=n;i++)cout<<i<<" "<<j<<" "<<rdp[i][j]<<"!\n";
		}*/
		a[0]=INF*2,a[n+1]=INF*2;
		for(int o=1;o<=q;o++){
			int b,y,ia;cin>>b>>y>>ia;
			int r=lower_bound(x+1,x+n+1,y)-x,l=r-1;int w=1;
			//cout<<l<<" "<<r<<"!\n";
			while(1){
				nnnnn:
				//cout<<l<<" "<<r<<" "<<b<<"\n";
				if((r==n+1||b-pre[r-1]<f[r])&&(l==0||b-rpre[l+1]<rf[l]))break;
				//cout<<l<<" "<<r<<" "<<b<<"\n";
				if(w){
					w=0;
					if(r==n+1)break;
					if(abs(x[r]-y)<=ia){ia-=abs(x[r]-y);y=x[r];}
			        else {break;}
			       // cout<<r<<" "<<b<<" "<<pre[r-1]<<" "<<f[r]<<"\n";
			        if(b-pre[r-1]<f[r]){goto nnnnn;}
					int nr=r;
					for(int j=miku;j>=0;j--){
						while(b-pre[r-1]>=f[dp[nr][j]]){
							nr=dp[nr][j];
						}
					}
					nr=max(dp[nr][0]-1,nr);
					if(abs(x[nr]-y)<=ia){
						ia-=abs(x[nr]-y);b+=(pre[nr]-pre[r-1]);
						r=min(nr+1,n+1);y=x[r];
					}
					else{
						int teto=upper_bound(x+1,x+n+1,y+ia)-x-1;
					//	cout<<y<<" "<<ia<<" "<<teto<<"\n";
						b+=pre[teto]-pre[r-1];break;
					}
					if(r==n+1)break;
				}
				else{
					w=1;
					if(l==0ll)break;
				//	cout<<ia<<" "<<x[l]<<" "<<y<<"\n";
					if(abs(x[l]-y)<=ia){ia-=abs(x[l]-y);y=x[l];}
			        else {break;}
			        if(b-rpre[l+1]<rf[l]){goto nnnnn;}
			        int nl=l;
					for(int j=miku;j>=0;j--){
						while(b-rpre[l+1]>=rf[rdp[nl][j]]){
							nl=rdp[nl][j];
						}
					}
					nl=min(rdp[nl][0]+1,nl);
					//cout<<nl<<"\n";
					if(abs(x[nl]-y)<=ia){
						ia-=abs(x[nl]-y);b+=(rpre[nl]-rpre[l+1]);
						l=max(nl-1,0ll);y=x[l];
					}
					else{
						int teto=lower_bound(x+1,x+n+1,y-ia)-x;
					//	cout<<teto<<" "<<y<<" "<<ia<<" "<<b<<"\n";
						b+=rpre[teto]-rpre[l+1];break;
					}

					if(l==0ll)break;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
3 1
1 1 30
999999976 999999983 999999990
10 999999977 1000





*/
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
/*
114 1
6 1
8 30 1 1 1 1
-6 -4 -2 0 2 4
7 -3 6


*/
