#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5e5+3;
int n,q,x[maxn],a[maxn],id,c,T,mn[maxn];
ll pre[maxn];
struct Number{int pos;ll num;}Num[maxn];
inline bool cmp(Number X,Number Y){return X.num==Y.num?X.pos<Y.pos:X.num<Y.num;}
inline int update(int &pl,int &pr,int &dir,ll &b,ll &y,ll &r){
	if(dir){
		if(pr>n||r<(x[pr]-y))return 0;
		r-=(x[pr]-y);y=x[pr];id=pr;
		if(a[pr]<=b)return b+=a[pr],pr++,1;
		else return dir^=1,1;
	}
	else{
		if(pl<1||r<(y-x[pl]))return 0;
		r-=(y-x[pl]);y=x[pl];id=pl;
		if(a[pl]<=b)return b+=a[pl],pl--,1;
		else return dir^=1,1;
	}
}
void solve(){
	cin>>n>>q;
	int mx=0;
	for(int i=1;i<=n;i++)cin>>a[i],mx=max(mx,a[i]),pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i],Num[i]={i,1ll*a[i]-pre[i-1]};
	sort(Num+1,Num+n+1,cmp);
	mn[n]=Num[n].pos;
	for(int i=n-1;i>=1;i--)mn[i]=min(mn[i+1],Num[i].pos);
	while(q--){
		ll b,y,r;cin>>b>>y>>r;
		if(y<x[1]){
			int vl=1,vr=n;
			while(vl<vr){
				int mid=(vl+vr)>>1;
				if(b<Num[mid].num)vr=mid;
				else vl=mid+1;
			}
			if(b<Num[vr].num)vr=mn[vr]-1;
			else vr=n;
			vl=1;
			while(vl<vr){
				int mid=(vl+vr+1)>>1;
				if(r>=x[mid]-y)vl=mid;
				else vr=mid-1;
			}
			if(vl>vr||x[vl]-y>r)cout<<b;
			else cout<<pre[vl]+b;
			if(q)cout<<" ";
			continue;
		}
		int pl=0,pr,dir=1;//dir为1表示正 
		for(int i=1;i<n;i++){
			if(x[i]<y&&x[i+1]>y){
				pl=i;
				break;
			}
		}
		if(y>x[n])pl=n;
		pr=pl+1;id=pl;
		int sgn=0,ld=1,cnt=0;
		while((pl>=1||pr<=n)&&(cnt<=2)){
			if(!update(pl,pr,dir,b,y,r)){
				sgn=1;
				cout<<b;
				break;
			}
			if(b>=mx){
				int vl,vr;sgn=1;
				if(dir){
					if(pr>n){cout<<b;break;}
					vl=pr,vr=n;
					while(vl<vr){
						int mid=(vl+vr+1)>>1;
						if(x[mid]-y<=r)vl=mid;
						else vr=mid-1;
					}
					if(x[vl]-y>r)cout<<b;
					else cout<<b+pre[vl]-pre[id];
				}
				else{
					if(pl<1){cout<<b;break;}
					vl=1,vr=pl;
					while(vl<vr){
						int mid=(vl+vr)>>1;
						if(y-x[mid]<=r)vr=mid;
						else vl=mid+1;
					}
					if(y-x[vr]>r)cout<<b;
					else cout<<b+pre[id-1]-pre[vr-1];
				}
				break;
			}
			if(ld!=dir)cnt++;
			else cnt=0;
			ld=dir;
		}
		if(!sgn)cout<<b;
		if(q)cout<<" ";
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
/*
0 1
5 3
2 1 1 3 2
-5 -1 1 3 6
1 0 12
1 0 3
2 0 5


0 1
3 3
2 1 3
0 1 3
1 -1 5
2 -1 3
2 -2 5
*/