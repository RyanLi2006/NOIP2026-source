#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ld long double
#define ull unsigned ll
using VI=vector<int>;
using PI=pair<int,int>;
const int N=5e5+5;
struct mon{ll w,x;}a[N];
ll n,m,s[N],sum[N];int c,T;
int find(ll num){
	int l=1,r=n,pos=n+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(a[mid].x<num)l=mid+1;
		else r=mid-1,pos=mid;
	}
	return pos;
}
void solve(){
	cin>>n>>m;s[0]=0;
	for(int i=1;i<=n;i++)cin>>a[i].w;
	for(int i=1;i<=n;i++)cin>>a[i].x;
	if((c>=15&&c<=17)||c==0){//直接算出来每个数到达该位置所需要的最小权值然后二分即可 
		sum[0]=0;
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i].w;
			s[i]=max(s[i-1],a[i].w-sum[i-1]);
		}
		while(m--){
			ll b,st,R;cin>>b>>st>>R;
			int l=1,r=n,pos1=0,pos2=0;
			while(l<=r){
				int mid=(l+r)>>1;
				if(s[mid]<=b)pos1=mid,l=mid+1;
				else r=mid-1;
			}
			l=1;r=n;
			while(l<=r){
				int mid=(l+r)>>1;
				if(a[mid].x-st<=R)l=mid+1,pos2=mid;
				else r=mid-1;
			}
			cout<<sum[min(pos1,pos2)]+b;
			if(m)cout<<" ";
		}
		return;
	}
	while(m--){
		ll b,st,r;cin>>b>>st>>r;
		int now=find(st);
		if(now==n+1){cout<<b;if(m)cout<<" ";continue;}
		now--;
		ll lstl=now,lstr=0,type=1,ans=b,pos=st;
		while(1){
			if(type==1){
				if(a[now+1].x-pos>r)break;
				r=r-(a[now+1].x-pos);
				if(ans>=a[now+1].w)ans+=a[++now].w,lstr=now,pos=a[now].x;
				else{
					if(lstr==now+1)break;//第二次到这里还不行，直接停下来即可 
					lstr=now+1;type=-1;now=lstl+1;pos=a[lstr].x;
				}
			}
			else{
				if(pos-a[now-1].x>r)break;
				r=r-(pos-a[now-1].x);
				if(ans>=a[now-1].w)ans+=a[--now].w,lstl=now,pos=a[now].x;
				else{
					if(lstl==now-1)break;
					lstl=now-1;type=1;now=lstr-1;pos=a[lstl].x;
				}
			}
			if((now==n&&type==1)||(now==1&&type==-1))break;
		}
		cout<<ans;if(m)cout<<" ";
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){solve();if(T)cout<<"\n";}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
