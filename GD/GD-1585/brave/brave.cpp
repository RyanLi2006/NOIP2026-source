#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t;
int n,q,b,y,r;
int a[N],x[N],vis[N],tot[N];
int ef(int s){
	int l=0,r=n,ans=0;
	if(s>=x[n])return n;
	else if(s<=x[1])return 0;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]<=s){
			l=mid+1;
			ans=mid;
		}
		else r=mid-1;
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int mxx=-1e9,mnx=1e9;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++){
			cin>>x[i];
			mxx=max(mxx,x[i]);
			mnx=min(mnx,x[i]);
		}
		while(q--){
			cin>>b>>y>>r;
			int id=ef(y);
			if(id==n){
				cout<<b<<" ";
				continue;
			}
			for(int i=1;i<=n;i++)vis[i]=0,tot[i]=0;
			int f=1,cnt=0;
			for(int i=id+1;r;){
				if(i>n&&f)break;
				if(i<1&&!f)break;
				if(cnt>=n)break;
				if(r>=abs(x[i]-y)){
					r-=abs(x[i]-y);
					y=x[i];
					tot[i]++;
					if(a[i]<=b&&!vis[i]){
						b+=a[i];
						vis[i]=1;
						cnt++;
					}
					else if(!vis[i]){
						f^=1;
					}
					if(tot[i]>n)break;
				}
				else{
					cout<<b<<" ";
					goto end;
				}
				if(f)i++;
				else i--;
			}
			cout<<b<<" ";
			end:;
		}
		cout<<"\n";
	}
	return 0;
}

