#include<bits/stdc++.h>
using namespace std;
int c,T,n,q,z[500005],x[500005],zz,y,rr,h[500005],t,tt;
signed main(){
	//freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){cin>>z[i];h[i]=h[i-1]+z[i];}
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++){
			cin>>zz>>y>>rr;
			int f=1;
			if(y>x[n]){cout<<zz<<'\n';continue;}
			int l=1,r=n;
			while(l<r){
				int mid=(l+r)>>1;
				if(x[mid]>y)r=mid;
				else l=mid+1;
			}
			l--;
			while(rr>0&&l>0&&r<=n){
				rr-=x[r]-y;
				if(f==1){
					if(x[r]-y<rr)break;
					rr-=x[r]-y;
					y=x[r];
					if(zz>=z[r]){
						zz+=z[r];
						r++;
					}
					else f=-1;
				}
				else{
					if(y-x[l]<rr)break;
					rr-=y-x[l];
					y=x[l];
					if(zz>=z[l]){
						zz+=z[l];
						l--;
					}
					else f=1;
				}
			}
			cout<<zz<<'\n';
		}
	}
	return 0;
}
//线段树维护合法区间所需至少攻击力，区间可获得攻击力之和
//二分查找可抵达且可战胜的最远魔物处，回到原点，反向再查找，反复...
//离散化可优化复杂度！？
//梦结束了...
//big#Surprise@26
