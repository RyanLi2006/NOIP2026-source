#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N];
struct node{
	int d,v;
}k[N],o[N];
int absl(int val){
	if(val<0)return (-1)*val;
	return val;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(nullptr)->ios::sync_with_stdio(false);
	cin>>c>>t;
	while(t--){
		memset(k,0x3f,sizeof k);
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>k[i].v;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			k[i].d=a[i]-a[i-1];
		}
		memcpy(o,k,sizeof o);
		a[0]=LLONG_MAX;
		while(q--){
			int b,y,j,f=1,md=LLONG_MAX,sf,cnt=0,w=0;
			memcpy(k,o,sizeof k);
			cin>>b>>y>>j;
			for(int i=n;i>=1;i--){
				if(md>absl(a[i]-y)&&a[i]>=y){
					md=absl(a[i]-y);
					sf=i;
				}
			}
			if(md==LLONG_MAX){
				cout<<b<<" ";
				continue;
			}
			j-=md;
			while(j>=0&&cnt!=n&&w<2){
				if(k[sf].v<=b){
					b+=k[sf].v;
					k[sf].v=0;
					cnt++;
					w=0;
				}else{
					f*=-1;
					w++;
				}
				if(sf==n&&f==1)
					break;
				if(sf==1&&f==-1)
					break;
				j-=absl(a[sf+f]-a[sf]);
				sf+=f;
			}
			if(j==0&&k[sf].v<=b&&cnt<n)b+=k[sf].v;
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
