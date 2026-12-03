#include<bits/stdc++.h>
using namespace std;
const int N=6e5;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int C,t;
	cin>>C>>t;
	long long a[N],b[N],c[N],mx=0;
	while(t--){
		int n,q;
		cin>>n>>q,mx=0;
		for(int i=1;i<=n;i++)cin>>a[i],mx=max(mx,a[i]);
		for(int i=1;i<=n;i++)cin>>b[i];
		a[0]=c[0]=0;
		for(int i=1;i<=n;i++)c[i]=c[i-1]+a[i];
		if(C>=15&&C<=17){
			for(int i=1;i<=n;i++)a[i]=max(a[i-1],a[i]-c[i-1]);
			while(q--){
				long long w,x,t;
				cin>>w>>x>>t;
				t-=b[1]-x;
				if(t<0){
					cout<<w<<" ";
					continue;
				}
				int r=min(upper_bound(a+1,a+n+1,w)-a-1,upper_bound(b+1,b+n+1,b[1]+t)-b-1);
				cout<<w+c[r]<<" ";
			}
			cout<<"\n";
			continue;
		}
		while(q--){
			long long w,x,t;
			cin>>w>>x>>t;
			if(x>b[n]){
				cout<<w<<" ";
				continue;
			}
			int y=lower_bound(b+1,b+n+1,x)-b;
			t-=b[y]-x;
			if(t<0){
				cout<<w<<" ";
				continue;
			}
			int l=y-1,r=y,op=1,p=0;
			while(w<mx&&p<2&&(op==1||l>0)&&r<=n&&t>=0)
				op?(w>=a[r]?(w+=a[r++],p=0,t-=b[r]-b[r-1]):(op=0,t-=b[r]-b[l],p++)):(w>=a[l]?(w+=a[l--],p=0,t-=b[l+1]-b[l]):(op=1,t-=b[r]-b[l],p++));
			if(p<2&&(op==1||l>0)&&r<=n&&t>=0)
				op?(w+=c[upper_bound(b+1,b+n+1,b[r]+t)-b-1]-c[r-1]):(w+=c[l]-c[lower_bound(b+1,b+n+1,b[l]-t)-b-1]);
			cout<<w<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
