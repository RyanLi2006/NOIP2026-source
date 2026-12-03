#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=500005;
struct mon{
	int a;	//atack aility
	int x;	//pos
} a[maxn];
bool k[maxn];
int n,q;
int get_nex(int now,bool turned){
	if(!turned){
		int l=1,r=n;
		while(l<r){
			int mid=(l+r)/2;
			if(a[mid].x>now)
				r=mid;
			else
				l=mid+1;
		}
		for(int i=l;i<=n;i++)
			if(!k[i]&&a[i].x>now)
				return i;
	}else{
		int l=1,r=n;
		while(l<r){
			int mid=(l+r)/2;
			if(a[mid].x<now)
				r=mid;
			else
				l=mid+1;
		}
		for(int i=l;i>=1;i--)
			if(!k[i]&&a[i].x<now)
				return i;
	}
	return -1;
}
void solve(){
	memset(a,0,sizeof(a));
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i].a;
	for(int i=1;i<=n;i++)
		cin>>a[i].x;
	while(q--){
		memset(k,0,sizeof(k));
		bool turn=false;	//turned;
		int b,y,r;
		cin>>b>>y>>r;
		int now=y;
		int ans=b;
		while(r>0){
			int nex=get_nex(now,turn);
			int nnex=get_nex(now,!turn);
			if(nex<1||nex>n)
				break;
			if(nnex>=1&&nnex<=n){
				if(a[nex].a>ans&&a[nnex].a>ans){
					break;	
				}
			}
			r-=(turn?now-a[nex].x:a[nex].x-now);
			if(r<0)break;
			now=a[nex].x;	
			if(ans>=a[nex].a){
				ans+=a[nex].a;
				k[now]=true;
			}else
				turn=!turn;
		}
		cout<<ans<<' ';
	}
	cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	memset(a,0,sizeof(a));
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}