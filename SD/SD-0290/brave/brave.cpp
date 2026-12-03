#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t;
int n,q;
int a[N],x[N];
struct Query{
	int b,y,r,idx;
}qry[N];
bool vis[N];
int cant[N];
void solve1(){
			while(q--){
				for(int i=1;i<=n;i++){
					vis[i]=0;
					cant[i]=0;
				}
				int b,y,r;
				cin>>b>>y>>r;
				int dir=1;
				int pos=y,nxt;
				if(pos>x[n]){
					cout<<b<<" ";
					continue;
				}
				if(pos<x[1]){
					nxt=1;
				}
				else{
					for(int i=2;i<=n;i++){
						if(x[i-1]<pos&&x[i]>pos){
							nxt=i;
							break;
						}
					}
				}
				int ans=b;
				bool flag=1;
				int L=nxt-1,R=nxt;
				while(r>0){
					if(dir==1){
						nxt=R;
					}
					else{
						nxt=L;
					}
					if(nxt<1||nxt>n){
						flag=0;
						break;
					}
					if(!flag){
						break;
					}
					if(abs(pos-x[nxt])>r){
						break;
					}
					r-=abs(pos-x[nxt]);
					pos=x[nxt];
					if(ans>=a[nxt]){
						vis[nxt]=1;
						ans+=a[nxt];
						if(dir==1){
							R++;
						}
						else{
							L--;
						}
					}
					else{
						cant[nxt]++;
						if(cant[nxt]>1){
							break;
						}
						dir*=-1;
					}
					if(nxt<1||nxt>n){
						break;
					}
				}
				cout<<ans<<" ";
			}
			cout<<"\n";
}
int pre[N],need[N];
void solve2(){
	for(int i=1;i<=n;i++){
		need[i]=pre[i]=0;
	}
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		need[i]=max({need[i-1],a[i]-pre[i-1]});
	}
//	for(int i=1;i<=n;i++){
//		cerr<<need[i]<<" ";
//	}
//	cerr<<"\n";
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int L=0,R=n;
		int res1=0;
		while(L<=R){
			int mid=(L+R)>>1;
			if(x[mid]-y<=r){
				res1=mid;
				L=mid+1;
			}
			else{
				R=mid-1;
			}
		}
//		cerr<<res1<<" ";
		L=0,R=n;
		int res2=0;
		while(L<=R){
			int mid=(L+R)>>1;
			if(need[mid]<=b){
				res2=mid;
				L=mid+1;
			}
			else{
				R=mid-1;
			}
		}
//		cerr<<res2<<" ";
		int res=min(res1,res2);
		int ans=b+pre[res];
//		cerr<<res<<"\n";
		cout<<ans<<" ";
	}
	cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave1.in","r",stdin);
//	freopen("T2out.ans","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(c<=9){
			solve1();
		}
		else if(c>=15&&c<=17){
			solve2(); 
		}
	}
	return 0;
}
