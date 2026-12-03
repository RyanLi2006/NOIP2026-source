#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T,q,n,a[N],x[N],b,y,r;
int mw;
bool ff[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++){
			memset(ff,0,sizeof(ff));
			cin>>b>>y>>r;
			int t=0;
			bool f=1;
			int k=lower_bound(x+1,x+n+1,y)-(x+1);
			mw=n;
			int l=0,now=y;
			while(t<=r){
				if(f){
					t+=(x[k+1]-now);
					if(t>r)break;
					if(!ff[k+1]){
						if(b>=a[k+1]){
							b+=a[k+1];
							mw--;
							ff[k+1]=1;
							l=0;
						}
						else{
							f=0;
							l++;
							if(l>=2)break;
						}
					}
					k++;
					now=x[k];
					if(k+1>n)break;
				}
				else{
					t+=(now-x[k-1]);
					if(t>r)break;
					if(!ff[k-1]){
						if(b>=a[k-1]){
							b+=a[k-1];
							ff[k-1]=1;
							mw--;
							l=0;
						}
						else{
							f=1;
							l++;
							if(l>=2)break;
						}
						k--;
						now=x[k-1];
						if(k-1<1)break;
					}
				}
				if(mw==0)break;
				if(f&&k+1>n)break;
				if(!f&&k-1<1)break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
