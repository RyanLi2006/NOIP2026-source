#include<bits/stdc++.h>
using namespace std;
struct node{
	int idx;
	long long x;
};
node a[500005];
int l[500005],r[500005];
inline int rf(int hm,int n){
	int li=0,ri=n+1,ans=1;
	while(li<=ri){
		int mid=li+(ri-li)/2;
		if(a[mid].idx>hm){
			ri=mid-1;
			ans=mid;
		}else{
			li=mid+1;
		}
	}
	return ans;
}
inline int fl(int x){
	if(l[x]!=x){
		l[x]=fl(l[x]);
	}
	return l[x];
}
inline int fr(int x){
	if(r[x]!=x){
		r[x]=fr(r[x]);
	}
	return r[x];
}
inline void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i].x;
	}
	for(int i=1;i<=n;i++){
		cin>>a[i].idx;
	}
	a[n+1].idx=1e9+5;
	while(q--){
		for(int i=0;i<=n+1;i++){
			l[i]=r[i]=i;
		} 
		long long cnt,tm;
		int hm;
		cin>>cnt>>hm>>tm;
		int t=rf(hm,n);
		if(t==n+1){
			cout<<cnt<<" ";
			continue;
		}
		bool fx=1;
		int lt=0,rt=0;
		while(tm>0){
			if(fx){
				t=fr(t);
				if(t==n+1||abs(a[t].idx-hm)>tm){
					break;
				}
				tm-=abs(a[t].idx-hm);
				if(a[t].x<=cnt){
					cnt+=a[t].x;
					hm=a[t].idx;
					r[t]=fr(t+1);
					l[t]=fl(t-1);
				}else{
					if(rt==t){
						break;
					}
					fx=0;
					hm=a[t].idx;
					rt=t;
					t=fl(t-1);
				}
			}else{
				t=fl(t);
				if(t==0||abs(hm-a[t].idx)>tm){
					break;
				}
				tm-=abs(hm-a[t].idx);
				if(a[t].x<=cnt){
					cnt+=a[t].x;
					hm=a[t].idx;
					r[t]=fr(t+1);
					l[t]=fl(t-1);
				}else{
					fx=1;
					hm=a[t].idx;
					if(lt==t){
						break;
					}
					lt=t;
					t=fr(t+1);
				}
			}
		}
		cout<<cnt<<" "; 
	}
	cout<<"\n"; 
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
}
