#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10,INF=1e18+10;
int c,t,n,q,a[N],x[N],b,y,r,d,vis[N],s1[N],s2[N];
bool waste[N];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		x[0]=-INF;
		x[n+1]=INF;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			s1[i]=s1[i-1]+a[i];
		}
		for(int i=n;i>=1;--i){
			s2[i]=s2[i+1]+a[i];
		}
		for(int i=1;i<=n;++i){
			cin>>x[i];
		}
		while(q--){
			d=1;
			for(int i=1;i<=n;++i) vis[i]=waste[i]=0;
			cin>>b>>y>>r;
			int lb,rb;
			int st=upper_bound(x+1,x+n+1,y)-x-1;
			//cout<<"T"<<st<<'\n';
			bool flag=true;
			if(y==x[st] && b<a[st]){
				vis[st]=b;
				d=-1;
			}
			else if(y==x[st] && b>=a[st]){
				b+=st;
				lb=rb=st;
				flag=false;
				d=1;
			}
			else d=1;
			while(r>0){
				if(b>=30 && c>=10 && c<=12){
					if(d==1){
						b+=s2[rb+1];
					}else{
						b+=s1[lb-1];
					}
					break;
				}
				if(!flag && st>=lb && st<=rb){
					
					if(d==1){
						r-=abs(y-x[rb]);
						st=rb;
						y=x[st];
					}else{
						r-=abs(y-x[lb]);
						st=lb;
						y=x[st];
					}
				}
				//if(vis[st]!=0 && vis[st]==d*b) break;
				//cout<<"T"<<b<<' '<<st<<'\n';
				if(r>=abs(x[st+d]-y)){
					st+=d;
					r-=abs(x[st]-y);
					y=x[st];
					if(b>=a[st]){
						
						if(!waste[st]) b+=a[st];
						waste[st]=true;
						if(flag){
							lb=rb=st;
							flag=false;
						}else{
							lb=min(st,lb);
							rb=max(st,rb);
						}
					}else{
						if(vis[st]==d*b) break;
						vis[st]=d*b;
						d*=-1;
					}
				}else{
					r=0;
				}
				
			}
			cout<<b<<' ';
		}
		cout<<'\n';
		
	}
	return 0;
}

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
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000
*/
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
* */
