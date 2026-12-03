#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int a[N],x[N],sum[N],num[N],maxn[N];
map<int,int>pos; 
map<int,int>st;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		int n,q;cin>>n>>q;
		pos.clear(),st.clear();
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++){
			cin>>x[i];
			pos[x[i]]=a[i];
		}
		if(c==0||c==1||c==2||c==4||c==5||c==6){
			for(int i=1;i<=q;i++){
				for(int j=1;j<=n;j++)st[x[j]]=true;
				int op=1;
				int b,y,r;cin>>b>>y>>r;
				for(int t=1;t<=r;t++){
					y+=op;
					if(st[y]){
						if(b>=pos[y]){
							st[y]=false;
							b+=pos[y];
						}
						else op=-op;
					}
				}
				cout<<b<<" ";
			}
			cout<<'\n';
		}
		else if(c>=15&&c<=17){
			for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;i++)num[i]=a[i]-sum[i-1];
			maxn[1]=num[1];
			for(int i=2;i<=n;i++)maxn[i]=max(maxn[i-1],num[i]);
			for(int i=1;i<=q;i++){
				int b,y,r;cin>>b>>y>>r;
				int ans1=0,ans2=0;
				int ll=1,rr=n;
				while(ll<rr){
					int mid=ll+rr>>1;
					if(maxn[mid]>b)rr=mid;
					else ll=mid+1;
				}
				if(maxn[ll]<=b)ans1=b+sum[n];
				else if(ll==1)ans1=b;
				else ans1=sum[ll-1]+b;
				ll=1,rr=n;
				while(ll<rr){
					int mid=ll+rr>>1;
					if(x[mid]>y+r)rr=mid;
					else ll=mid+1;
				}
				if(ll==1)ans2=b;
				else if(x[ll]<=y+r)ans2=b+sum[n];
				else ans2=sum[ll-1]+b;
				cout<<min(ans1,ans2)<<" ";
			}	
			cout<<'\n';
		}
	}
	return 0;
} 
