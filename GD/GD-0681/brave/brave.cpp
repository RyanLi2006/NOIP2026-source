#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,b,y,r;
int a[100010],x[100010],pre[100010];
bool check(int now){
	if(x[now]-y>r||a[now]>b)return false;
	return true;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int cid,t;
	cin>>cid>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			pre[i]=a[i]+pre[i-1]; 
			a[i]-=pre[i-1];
		}
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			int l=1,r=n,fare=0;
			while(l<=r){
				int mid=(l+r)>>1;
				if(check(mid))
					l=mid+1,fare=mid;
				else
					r=mid-1;
			}
			cout<<b+pre[fare]<<'\n';
		}
	}
} 
