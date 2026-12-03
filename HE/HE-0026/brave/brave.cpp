#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int cas,T;
int n,Q,a[N],b[N],mx[N],qa[N];
void clear(){
	for(int i=0;i<=n;i++){
		mx[i]=qa[i]=0;
	}
}
int find_p(int x){
	int l=1,r=n,res=n+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(b[mid]>x){
			res=mid;
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return res;
}
int erfen(int l,int r,int z){
	if(z<0) return 0;
	int ll=l,res=l-1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(b[mid]-b[ll]<=z){
			res=mid;
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return qa[res]-qa[ll-1];
}
int erfen2(int l,int r,int z){
	if(z<0) return 0;
	int ll=r,res=r+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(b[ll]-b[mid]<=z){
			res=mid;
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return qa[ll]-qa[res-1];
}
void baoli(){
	cin>>n>>Q;
	clear();
	int mxx=0;	
	for(int i=1;i<=n;i++){
		cin>>a[i];
		mxx=max(mxx,a[i]);
		qa[i]=qa[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>b[i];
	}
	while(Q--){
		int x,y,z;cin>>x>>y>>z;
		int r=find_p(y);
		if(r==n+1){
			cout<<x;
			if(Q>0) cout<<" ";
			continue;
		}
		int l=r-1;
		z-=(b[r]-y);
		int now=r,op=1,flag=0;
		while(z>=0){
			if(x>=a[now]){
				x+=a[now];flag=0;
				if(op==1){
					r++;
					if(r>n) break;
					now=r;
					z-=(b[r]-b[r-1]);
					if(x>=mxx){
						x+=erfen(r,n,z);
//						cout<<x+
//						if(Q>0) cout<<" ";
						break;
					}					
				}else{
					l--;
					if(l<1) break;
					now=l;
					z-=(b[l+1]-b[l]);
					if(x>=mxx){
						x+=erfen2(1,l,z);
//						cout<<x+
//						if(Q>0) cout<<" ";
						break;
					}					
				}
			}else{
				if(flag) break;
				flag=1;
				if(op==1){
					now=l;
					z-=(b[r]-b[l]);
				}else{
					now=r;
					z-=(b[r]-b[l]);
				}
				op^=1;
			}
		}
		cout<<x;
		if(Q>0) cout<<" ";
	}	
}
void casec(){
	cin>>n>>Q;
	clear();
	for(int i=1;i<=n;i++){
		cin>>a[i];
		qa[i]=qa[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>b[i];
	}
	mx[1]=a[1];
	for(int i=2;i<=n;i++){
		mx[i]=max(mx[i-1],a[i]-qa[i-1]);
	}
	while(Q--){
		int x,y,z;cin>>x>>y>>z;
		z-=(b[1]-y);
		if(z<0){
			cout<<x;
			if(Q>0) cout<<" ";
			continue;
		}
		int l=1,r=n,res=0;
		while(l<=r){
			int mid=(l+r)>>1;
			if(mx[mid]<=x&&b[mid]-b[1]<=z){
				res=mid;
				l=mid+1;
			}else{
				r=mid-1;
			}
		}
		cout<<x+qa[res];
		if(Q>0) cout<<" ";
	}
}
void solve(){
	if(cas<=12){
		baoli();
		return;
	}
	if(cas>=15&&cas<=17){
		casec();
		return;
	}
	baoli();
}
signed main(){

	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	ios::sync_with_stdio(0);
	cin.tie(0);

	cin>>cas>>T;
	while(T--){
		solve();
		if(T>0) cout<<"\n";
	}

	return 0;
}
/*
fc brave.out brave7.ans
*/
