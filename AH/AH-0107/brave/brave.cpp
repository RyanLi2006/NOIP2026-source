#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
struct node{
	int x,id;
}a[N];
bool cmp(node a,node b){
	return a.id<b.id;
}
int flag[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].x;
		for(int i=1;i<=n;i++)cin>>a[i].id;
		sort(a+1,a+1+n,cmp);
		while(q--){
			memset(flag,-1,sizeof(flag));
			int b,y,tt;
			cin>>b>>y>>tt;
			if(y>a[n].id){
				cout<<b<<' ';
				continue;
			}
			int l=1,r=n;
			while(l<=r){
				int mid=(l+r)>>1;
				if(a[mid].id<y)l=mid+1;
				else r=mid-1;
			}
			//cout<<l;
			int id=l,o=1,k=0;
			tt-=abs(a[id].id-y);
			while(tt>=0){
			//	cout<<"C:"<<tt<<' '<<b<<' '<<'\n';
				if(b>=a[id].x){
					if(flag[id]!=-2)k++,b+=a[id].x;;
					flag[id]=-2;
				}
				else {
					o=-o;
					if(flag[id]==k)break;
					flag[id]=k;
				}
				tt-=abs(a[id].id-a[id+o].id);
				id+=o;
				if(id<1||id>n||k==n)break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
