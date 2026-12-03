#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
#define int long long

int c,t,b,y,r;
int n,q;
int a[N];
int x[N];
bool vis[N];
int ans[N]; 
int find(int s)
{
	int ll=1,rr=n;
	if(s<x[ll])return 0;
	if(s>=x[rr])return rr;	
	while(rr-ll>1)
	{
		int mid=(ll+rr)>>1;
		if(x[mid]>s){
			rr=mid;
		}else{
			ll=mid;
		}
	}
	return ll; 
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			ans[i]=ans[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			memset(vis,0,sizeof(vis));
			cin>>b>>y>>r;
			bool chaoxiang=1;
			int sheng=r;
			int guai_zuo=find(y),guai_you=guai_zuo+1;
			while(sheng>0){
				if(chaoxiang&&guai_you==n+1)break;
				if((!chaoxiang)&&guai_zuo==0)break; 
				if(b<a[guai_you]&&b<a[guai_zuo]){
					break;
				}
				if(chaoxiang){
					if(sheng<x[guai_you]-y)break;
					if(b>=a[guai_you]){
						b+=a[guai_you];
						sheng-=x[guai_you]-y;
						y=x[guai_you];
						guai_you++;
					}else{
						sheng-=x[guai_you]-y;
						y=x[guai_you];
						chaoxiang=0;
					}
				}else{
					if(sheng<y-x[guai_zuo])break;
					if(b>=a[guai_zuo]){
						b+=a[guai_zuo];
						sheng-=y-x[guai_zuo];
						y=x[guai_zuo];
						guai_zuo--;
					}else{
						sheng-=y-x[guai_zuo];
						y=x[guai_zuo];
						chaoxiang=1;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<"\n";
	}
	return 0;
} 
