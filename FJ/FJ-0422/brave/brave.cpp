#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=500005,M=600005;
int c,t,n,q,b,j,r,brave,zuo,hao;
int a[N],x[N];
bool ye[N];
int find_(int x8){
	int l=1,r=n,mid=(l+r)>>1;
	if(x[l]>x8)return 1;
	if(x[r]<x8)return -10086;
	while(1){
		mid=(l+r)>>1;
		if(x[mid]>x8&&x[mid-1]<x8)break;
		if(x[mid]<x8){
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return mid;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>j>>r;
			brave=b;
			int zuo=find_(j),fangxiang=1,mo=0;
			hao=x[zuo]-j;
			if(zuo==-10086||(a[zuo]>brave&&a[zuo-1]>brave)){
				cout<<brave<<" ";
				continue;
			}
			int u=r;
			int uuu;
			while(u){
				u-=hao;
				if(u<0)break;
				u+=hao;
				if(brave>=a[zuo]){
					brave+=a[zuo];
					hao+=abs(x[zuo+fangxiang]-x[zuo]);
					zuo+=fangxiang;
					mo++;
				}else{
					fangxiang=-fangxiang;
					hao+=abs(x[zuo]-x[zuo+fangxiang*(mo+1)]);
					zuo+=fangxiang*(mo+1);
				}
				if(hao==uuu)break;
				uuu=hao;
			}
			cout<<brave<<" ";
		}
		cout<<"\n";
	} 
	return 0;
} 
