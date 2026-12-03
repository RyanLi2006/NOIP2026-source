#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int C,T,n,q;
ll a[N];
int X[N];
ll chal(ll b,int y,ll r){
	ll res=b;
	bool dir=1;
	//s 此次拓展出发点下标，sp 此次拓展出发点坐标 
	int s=lower_bound(X+1,X+1+n,y)-X,sp=y;
	//lst 上次拓展终点下标，lstp 上次拓展终点坐标 
	int lst=s,lstp=sp,cnt=0;
//	cout<<s<<' '<<sp<<'\n';
	while(r>=0){
//		cout<<dir<<' '<<s<<' '<<sp<<' '<<lst<<' '<<lstp<<' '<<res<<' '<<r<<'\n';
		cnt++;
		if(dir){
			for(int i=s;i<=n;i++){
				if(i==s) r-=X[i]-sp;
				else r-=X[i]-X[i-1];
				if(r<0) break;
				else{
					if(res>=a[i]) res+=a[i];
					else{
						dir=0;
						r-=X[i]-lstp;
						if(cnt==1) s=lst-1;
						else s=lst;
						sp=lstp;
						lst=i,lstp=X[i];
						break;
					}
				}
			}
			if(dir) break;
			if(a[s]>res) break;
		}else{
			for(int i=s;i>=1;i--){
				if(i==s) r-=sp-X[i];
				else r-=X[i+1]-X[i];
				if(r<0) break;
				else{
					if(res>=a[i]) res+=a[i];
					else{
						dir=1;
						r-=lstp-X[i];
						s=lst,sp=lstp;
						lst=i,lstp=X[i];
						break;
					}
				}
			}
			if(!dir) break;
			if(a[s]>res) break;
		}
	}
	return res;
}
ll ned[N],sum[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>X[i];
		if(C>=15&&C<=17){
			ll res=0;
			ned[0]=0,sum[0]=0;
			for(int i=1;i<=n;i++){
				if(res>=a[i]) ned[i]=ned[i-1];
				else ned[i]=max(ned[i-1],a[i]-res);
				res+=a[i];
				sum[i]=res;
//				cout<<ned[i]<<' ';
			}
//			cout<<'\n';
			for(int i=1;i<=q;i++){
				int b,y;
				ll r;
				cin>>b>>y>>r;
				r+=y;
				int p1=upper_bound(X+1,X+1+n,r)-X-1;
				int p2=upper_bound(ned+1,ned+1+n,b)-ned-1;
				cout<<b+sum[min(p1,p2)]<<' ';
			}
			cout<<'\n';
		}else{
			for(int i=1;i<=q;i++){
				int b,y;
				ll r;
				cin>>b>>y>>r;
				cout<<chal(b,y,r)<<' ';
			}
	//		for(int i=1;i<=n;i++) cout<<a[i]<<' ';
			cout<<'\n';
		}
	}
	return 0;
}
/*
15 1
5 3
1 3 2 5 4
-1 9 100000 1000000 10000000
1 -2 10000
2 -2 8
2 -2 100000
*/
//brave song
