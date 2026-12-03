#include <bits/stdc++.h>
using namespace std;
const int N=500005;
long long n,q,a[N],pre[N],x[N];
void x_to_a(long long &y,long long &h){
	int l=0,r=n+1,mid;
	while(l+1<r){
		mid=(l+r)>>1;
		if(x[mid]<y)l=mid;
		else r=mid;
	}
	h-=(x[r]-y);
	y=r;
}
bool vis[N];
void bf(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)scanf("%lld ",&a[i]);
	for(int i=1;i<=n;i++)scanf("%lld ",&x[i]);
	for(int i=1;i<=q;i++){
		long long b,y,r;scanf("%lld %lld %lld",&b,&y,&r);
		x_to_a(y,r);
		for(int i=1;i<=n;i++)vis[i]=0;
		for(int f=1;r>=0&&1<=y&&y<=n;r-=abs(x[y]-x[y+f]),y+=f){
			if(b>=a[y]){
				if(!vis[y]){
					b+=a[y];
					vis[y]=1;
				}
			}
			else f*=-1;
		}
		cout<<b<<" ";
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--)bf();
}
