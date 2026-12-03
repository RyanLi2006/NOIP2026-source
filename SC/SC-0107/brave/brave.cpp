#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
	int n,q;
	cin>>n>>q;
//	if(n<=2000){
		vector<int>a(n+2),x(n+2);
		vector<pair<int,int>>t(n+2);
		int ma=0;
		for(int i=1;i<=n;i++)cin>>a[i],ma=max(ma,a[i]);
		for(int i=1;i<=n;i++)cin>>x[i],t[i]={x[i],a[i]};
		t[0]={-1e18,0};
		t[n+1]={1e18,0};
		sort(t.begin()+1,t.begin()+1+n);
		vector<int>sum(n+1);
		for(int i=1;i<=n;i++)sum[i]=sum[i-1]+t[i].second;
		while(q--){
			int b,y,rx;
			cin>>b>>y>>rx;
			int id=0;
			int l=1,r=n;
			while(l<=r){
				int mid=(l+r)>>1;
				if(t[mid].first>y)r=mid-1;
				else l=mid+1;
			}id=r;
			int lf=id+1,rf=id;
			bool fx=1;
			while(rx>0){
				if(t[lf].second>b&&t[rf].second>b)break;
				if(ma<=b){
					if(fx==1){
						int may=y+rx,ix=-1;
						int l=id+1,r=n+1;
						while(l<=r){
							int mid=l+r>>1;
							if(t[mid].first<=may)l=mid+1,ix=mid;
							else r=mid-1;
						}
						if(ix!=-1){
							ix=max(ix,lf-1);
							b+=sum[ix]-sum[lf-1];
						}
						break;
					}
//					else{
//						int may=y-rx,ix=-1;
//						int l=0,r=rf;
//						while(l<=r){
//							int mid=l+r>>1;
//							if(t[mid].first>=may)r=mid-1;
//							else r=mid-1;
//						}ix=l;
//						if(ix!=-1){
//							b+=sum[rf]-((ix==0)?sum[ix-1]:0ll);
//						}
//						break;
//					}
					//根本不知道这到底有什么问题，这就是对的！！！！！！！！！！！！！！！！！！
					//窝气撕了
					
					//感觉已经写得精神不正常了，一了哦实耐欧，图立马咯土里China，阿斯低洼，加蛋
					//只是你觉得我的话很没有逻辑，可你觉得真的是你觉得吗
//					never gonna give you up 
				}
				if(fx==1){
					int mal=y+rx;
					int il=0,f=1;
					for(int i=lf;i<=n+1;i++){
						rx-=(t[i].first-y);
						y=t[i].first;
						if(t[i].first>mal){
							f=0;
							break;
						}
						if(b>=t[i].second){
							b+=t[i].second;
							lf=i+1;
						}
						else {
							fx^=1;
							break;
						}
					}
					if(!f)break;
				}
				else {
					int mar=y-rx;
					int ir=0,f=1;
					for(int i=rf;r>=0;i--){
						rx-=(y-t[i].first);
						y=t[i].first;
						if(t[i].first<mar){
							f=0;
							break;
						}
						if(b>=t[i].second){
							b+=t[i].second;
							rf=i-1;
						}
						else {
							fx^=1;
							break;
						}
						break;
					}
					if(!f)break;
				}
			}
			cout<<b<<' ';
		}
//	}
	cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t;
	cin>>t>>t;
	while(t--)solve();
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
4 5 114514

0 2
10 4
1 2 3 4 5 6 7 8 9 10
-1 3 5 8 10 11 14 15 19 21

0 2
5 2
1 1 1 2 1
1 3 5 7 9
1 6 7
*/