#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int maxn=5e5+10;
const ll inf=0x3f3f3f3f3f3f3f3f;
int c,t;
int n,q;
ll a[maxn],x[maxn],b[maxn],y[maxn],r[maxn],s[maxn],f[maxn];
bool bo,vis[maxn];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>r[i];
		if(1<=c&&c<=9){
			for(int i=1;i<=q;i++){
				for(int i=1;i<=n;i++)vis[i]=0;
				bo=0;
				int j=lower_bound(x+1,x+n+1,y[i])-x;
				int last=j-1;
				while(1){
					if((bo?-1:1)*(x[j]-y[i])>r[i])break;
					if(vis[j])break;
					if(j==n+1||j==0)break;
					r[i]-=(bo?-1:1)*(x[j]-y[i]);
					vis[j]=1;
					y[i]=x[j];
					if(b[i]>=a[j]){
						b[i]+=a[j];
						j+=(bo?-1:1);
					}
					else{
						swap(j,last);
						bo=(!bo);
					}
				}
				cout<<b[i]<<' ';
			}
		}
		else if(15<=c&&c<=17){
			for(int i=1;i<=n;i++)
				s[i]=s[i-1]+a[i];
			for(int i=1;i<=n;i++)
				f[i]=max(a[i]-s[i-1],f[i-1]);
			for(int i=1;i<=q;i++){
				int j=upper_bound(x+1,x+n+1,y[i]+r[i])-x-1;
				int k=upper_bound(f+1,f+n+1,b[i])-f-1;
				cout<<b[i]+s[min(j,k)]<<' ';
			}
		}
		cout<<'\n';
	}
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
4 5 10000000000000


0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 -2 100
*/
