#include<bits/stdc++.h>
using namespace std;
int C,T,n,q,x[500005];
long long a[500005],s[500005];
struct SegTree{
	long long az,af;//分别表示正负方向的通行最小攻击力 
	long long l,r;//区间范围 
}t[2000005];
void build(long long p,long long l,long long r){
	t[p].l=l;t[p].r=r;
	if(l==r){t[p].az=a[l],t[p].af=a[l];return;}
	long long mid=(l+r)>>1,p2=p*2;
	build(p2,l,mid);
	build(p2+1,mid+1,r);
	t[p].az=max(t[p2+1].az-s[mid]+s[l-1],t[p2].az);
	t[p].af=max(t[p2].af-s[r]+s[mid],t[p2+1].af);
	return;
}
long long query(long long p,long long ql,long long qr,int op){
	long long ret=0;//							(op==0?az:af)
	if(t[p].l>=ql&&t[p].r<=qr){
		ret=(op==0?t[p].az:t[p].af);
		return ret;
	}
	long long ar1,ar2;//向子树查询得到的回复 
	if(t[p*2].r>=ql)ar1=query(p*2,ql,qr,op); 
	if(t[p*2+1].l<=qr)ar2=query(p*2+1,ql,qr,op);
	if(op==0)ret=max(ar1,ar2-(s[t[p*2].r]-s[max(t[p*2].l,ql)-1]));
	else ret=max(ar2,ar1-(s[min(t[p*2+1].r,qr)]-s[t[p*2+1].l-1]));
	return ret;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		build(1,1,n);
		
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--)
		{
			long long R,ans=0;
			long long b,y,ft=0,far=0;
			cin>>b>>y>>R;
			if(y>x[n]){//前方畅行 
				cout<<b<<'\n';
				continue;
			}
			ans+=b;
			
			int l=1,r=n;
			while(l<r){//找y的后继,即第一个魔物 
				int mid=(l+r)/2;
				if(y>=x[mid])l=mid+1;
				else r=mid;
			}
			ft=l;
			
			if(b<a[ft]){ 
				cout<<b<<'\n';
				continue;
			}
			
			r=n;
			while(l<r){
				int mid=(l+r)/2;
				if(b>=query(1,ft,mid,0))l=mid+1;
				else r=mid;
			}
			far=l;//正方向最远可达魔物序号 
			
			if(R<x[far]-y){//走不了那么远 
				l=ft,r=far;
				while(l<r){
					int mid=(l+r)/2;
					if(y+R>=x[mid])l=mid+1;
					else r=mid;
				}
				ans+=s[l-1]-s[ft-1];
			}
			else{
				b+=s[far-1]-s[ft-1];
				if(b>=a[far])b+=a[far],ans=b;
				else if(ft>1){//变向且有魔物 
					R-=x[far]-y,y=x[far]; 
					if(y-R>x[ft-1]){
						continue;
					}
					l=1,r=ft-1;
					while(l<=r){// 
						int mid=(l+r)/2;
						if(y-R<=x[mid])l=mid+1;
						else r=mid-1;
					}
					long long far2=r; 
					
					l=1,r=ft-1;
					while(l<=r){
						int mid=(l+r)/2;
						if(b<=query(1,1,mid,1))l=mid+1;
						else r=mid-1;
					}
					far=r;
					far=max(far,far2);
					far=max(1ll,far);
					ans+=s[ft-1]-s[far-1];
				} 
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/


