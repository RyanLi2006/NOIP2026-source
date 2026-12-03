#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
int n,q,a[500005],pos[500005];
void sol(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>pos[i];
	pos[0]=-2e9;pos[n+1]=2e9;
	a[0]=2e9,a[n+1]=2e9;
	while(q--){
		int x,y,t,l,r,mc=1;
		cin>>x>>y>>t;
		r=lower_bound(pos+1,pos+1+n+1,y)-pos;
		l=r-1;
//		cout<<r<<" @@@\n";
		if(r==n+1){
			cout<<x<<" ";
			continue;
		}
		int sumt=0;
		while(sumt<=t){
//			cout<<l<<" "<<r<<"\n";
			int to=mc==1?r:l;
			if(to==n+1||to==0) break;
			if(sumt+abs(pos[to]-y)>t) break;
			if(x<a[l]&&x<a[r]) break;
			sumt+=abs(pos[to]-y);
			y=pos[to];
			if(x>=a[to]){
				x+=a[to];
				if(mc==1) r++;
				else l--;
			}
			else mc=1-mc;
		}
		cout<<x<<" ";
//		cout<<l<<" "<<r<<" "<<sumt<<"\n";
	}cout<<"\n";
}
int mn[500005],pre[500005],pret[500005];
void sol2(){
	cin>>n>>q;
	pre[0]=0;
	for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>pos[i];
	mn[0]=0;
	for(int i=1;i<=n;i++) mn[i]=max(mn[i-1],a[i]-pre[i-1]);
	while(q--){
		int x,y,t;cin>>x>>y>>t;
		int a1=upper_bound(mn+1,mn+n+1,x)-mn-1;
		int l=1,r=n,mid,a2=0;
		while(l<=r){
			mid=(l+r)>>1;
			if(pos[mid]-y<=t) a2=mid,l=mid+1;
			else r=mid-1;
		}
		cout<<x+pre[min(a1,a2)];
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		if(C>=15&&C<=17) sol2();
		else sol();
	}
}
//祈祷明天对你来说，也是美好的一天
//我永远喜欢比那名居天子和二阶堂真红
//退役了，希望能1= 
