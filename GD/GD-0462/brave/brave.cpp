#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
struct gw{
	int a,x;
	int flag;
}lst[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>lst[i].a;
		for(int i=1;i<=n;i++)cin>>lst[i].x;
		lst[0].flag=-1,lst[0].x=INT_MIN;
		lst[n+1].flag=-1,lst[n+1].x=INT_MAX;
		int m=n+1;
		while(q--){
			for(int i=1;i<=n;i++)lst[i].flag=0;
			int b,y,r;
			cin>>b>>y>>r;
			int ll=1,rr=m;
			while(ll<rr){
				int mid=ll+rr>>1;
				if(lst[mid].x>y)rr=mid;
				else ll=mid+1;
			}
			int p=ll;
			r-=(lst[p].x-y);
			bool fx=1;
			int dt=0;
			while(r>=0){
				if(lst[p].flag==-1)break;
				if(dt>=10)break;
				if(lst[p].flag==0){
					if(b>=lst[p].a)b+=lst[p].a,lst[p].flag=1,dt=0;
					else fx=!fx,dt++;
				}
				
				if(fx){
					r-=(lst[p+1].x-lst[p].x);
					p++;
				}else{
					r-=(lst[p].x-lst[p-1].x);
					p--;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
