#include <bits/stdc++.h>
using namespace std;

#define int long long

const int MaxN=5e5+5,INF=1e16+1;
int c,t;
int n,Q;
int a[MaxN];
int x[MaxN];
int pre[MaxN];

int maxx[MaxN];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	for(;t;t--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		vector <int> ans;ans.clear();
		if(c<=14){
			for(int B,Y,R;Q;Q--){
				cin>>B>>Y>>R;
				int l=upper_bound(x+1,x+n+1,Y)-x-1;
				int r=l+1;
				int cur=Y;
				bool flag=1;
				while(R>=0){
					while(1){
						R-=(x[r]-cur);
						if(R<0) goto End;
						cur=x[r];
						if(B<a[r]) break;
						B+=a[r];
						r++;
						flag=1;
						if(r>n) goto End;
					}
					while(1){
						R-=(cur-x[l]);
						if(R<0) goto End;
						cur=x[l];
						if(B<a[l]) break;
						B+=a[l];
						l--;
						flag=1;
						if(l<1) goto End;
					}
					if(flag==0) break;
					flag=0;
				}
				End:;
				ans.push_back(B);
			}
		}
		if(c>=15 and c<=17){
			pre[0]=0;
			for(int i=1;i<=n;i++){
				pre[i]=pre[i-1]+a[i];
				maxx[i]=a[i]-pre[i-1];
			}
			for(int i=1;i<=n;i++) maxx[i]=max(maxx[i],maxx[i-1]);
			for(int B,Y,R;Q;Q--){
				cin>>B>>Y>>R;
				R-=(x[1]-Y);
				int res=upper_bound(x+1,x+n+1,x[1]+R)-x-1;
				int l=0,r=res;
				while(l<=r){
					int mid=l+r>>1;
					if(maxx[mid]<=B) res=mid,l=mid+1;
					else r=mid-1;
				}
				ans.push_back(pre[res]+B);
			}
		}
		for(int i=0;i+1<ans.size();i++) cout<<ans[i]<<" ";
		cout<<ans[ans.size()-1]<<endl;
	}
	return 0;
}
