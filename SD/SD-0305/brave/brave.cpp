#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],s[N],mx[N];
bool check(int now,int pos,int p,int lim){
	int tim=x[p]-pos;
	if(tim>lim)return 0;
	if(mx[p]>now)return 0;
	return 1;
}
void solve(){
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
		mx[i]=max(mx[i-1],a[i]-s[i-1]);
	}
	while(q--){
		int now,pos,lim;
		cin>>now>>pos>>lim;
		int l=1,r=n,res=0;
		while(l<=r){
			int mid=(l+r)>>1;
			if(check(now,pos,mid,lim))res=mid,l=mid+1;
			else r=mid-1;
		}
		now+=s[res];
		cout<<now;
		if(q!=0)cout<<" ";
	}
	cout<<'\n';
}
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		a[n+1]=x[n+1]=0;
		if(n>=5000||q>=5000){
			solve();
			continue;
		}
		while(q--){
			int now,pos,lim;
			cin>>now>>pos>>lim;
			int flgl=0,flgr=0;
			int lstl=lower_bound(x+1,x+n+1,pos)-x-1;
			int lstr=lstl+1;
			int tim=0,dir=1;
			while(tim<=lim){
				if(dir==1){
					if(lstr>n)break;
					int use=x[lstr]-pos;
					if(tim+use>lim)break;
					tim+=use;
					pos=x[lstr];
					if(a[lstr]<=now){
						now+=a[lstr];
						lstr++;
						flgr=flgl=0;
					}
					else{
						flgr=1;
						dir=0;
					}
				}
				else{
					if(lstl<1)break;
					int use=pos-x[lstl];
					if(tim+use>lim)break;
					tim+=use;
					pos=x[lstl];
					if(a[lstl]<=now){
						now+=a[lstl];
						lstl--;
						flgl=flgr=0;
					}
					else{
						flgl=1;
						dir=1;
					}
				}
				if(flgl&&flgr)break;
			}
			cout<<now;
			if(q!=0)cout<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659
*/
