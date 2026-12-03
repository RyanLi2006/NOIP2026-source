#include<bits/stdc++.h>
using namespace std;

struct eve{
	int b,y,r;
};
//vector<eve>e;

int n,q;

vector<int>a,x;

void solve();
long long check(int,int,int);

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
}

inline void solve(){
	cin>>n>>q;
	a.assign(n+1,0);
	x.assign(n+1,0);
//	e.assign(q+1,{0,0,0});
	for(int i=1;i<=n;i++)
		cin>>a[i]>>x[i];
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		cout<<check(b,y,r)<<" \n"[q==0];
	}
	return;
}

inline long long check(int b,int y,int r){
	vector<bool>mark(n+1,0);
	long long cnt=b;
	int L=1,R=n,ans=L;
	if(y<a[1])
		ans=1;
	else if(y>a[n])
		return cnt;
	else while(L<=R){
		int mid=(L+R)/2;
		if(a[mid]>y){
			ans=mid;
			R=mid-1;
		}
		else
			L=mid+1;
	}
//	int flag=true;
//	while(r--){
//		if(flag){
//			y++;
//			if(y==x[ans]){
//				if(mark[ans])
//					continue;
//				if(cnt>=a[ans]){
//					mark[ans]=true;
//					cnt+=a[ans++];
//					if(ans>n)
//						return cnt;
//				}
//				else{
//					flag=false;
//					ans--;
//				}
//			}
//		}
//		else{
//			y--;
//			if(y==x[ans]){
//				if(mark[ans])
//					continue;
//				if(cnt>=a[ans]){
//					mark[ans]=true;
//					cnt+=a[ans--];
//					if(ans<1)
//						return cnt;
//				}
//				else{
//					flag=true;
//					ans++;
//				}
//			}
//		}
//	}
	while(r>0){
		while(cnt>=a[ans]*(!mark[ans])){
			r-=x[ans]-y;
			if(r<0)
				return cnt;
			y=x[ans];
			cnt+=a[ans]*(!mark[ans]);
			mark[ans++]=true;
			if(ans>n)
				return cnt;
		}
		r-=x[ans]-y;
		if(r<0)
			return cnt;
		y=x[ans--];
		while(cnt>=a[ans]*(!mark[ans])){
			r-=y-x[ans];
			if(r<0)
				return cnt;
			y=x[ans];
			cnt+=a[ans]*(!mark[ans]);
			mark[ans--]=true;
			if(ans<1)
				return cnt;
		}
		r-=y-x[ans];
		if(r<0)
			return cnt;
		y=x[ans++];
	}
	return cnt;
}
