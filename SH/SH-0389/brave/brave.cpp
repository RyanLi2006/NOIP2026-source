#include<bits/stdc++.h>
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define rrep(i,r,l) for(int i=r;i>=l;i--)
#define fi first
#define sc second
#define pb push_back
#define pq priority_queue
using namespace std;
typedef long long ll;
const int N=5e5+5;
ll A[N],B[N],C[N],D1[30][N],E1[30][N];
int n,q;
ll queryD(int l,int r){
	int x=__lg(r-l);
	return max(D1[x][l],D1[x][r-(1<<x)+1]);
	/*
	ll ans=D[l];
	rep(i,l+1,r){
		ans=max(ans,D[i]);
	}
	return ans;
	*/
}
ll queryE(int l,int r){
	int x=__lg(r-l);
	return max(E1[x][l],E1[x][r-(1<<x)+1]);
	/*
	ll ans=E[l];
	rep(i,l+1,r){
		ans=max(ans,E[i]);
	}
	return ans;
	*/
}
void solve(){
	cin>>n>>q;
	rep(i,1,n){
		cin>>A[i];
		C[i]=C[i-1]+A[i];
//		D[i]=A[i]-C[i-1];
//		E[i]=A[i]+C[i];
		D1[0][i]=A[i]-C[i-1];
		E1[0][i]=A[i]+C[i];
	}
	rep(i,1,20){
		rep(j,1,n){
			D1[i][j]=max(D1[i-1][j],D1[i-1][min(j+(1<<(i-1)),n)]);
			E1[i][j]=max(E1[i-1][j],E1[i-1][min(j+(1<<(i-1)),n)]);
		}
	}
//	rep(i,1,n){
//		cerr<<C[i]<<" ";
//	}
//	cerr<<"\n";
//	rep(i,1,n){
//		cerr<<D[i]<<" ";
//	}
//	cerr<<"\n";
	rep(i,1,n){
		cin>>B[i];
	}
	B[n+1]=1e18;
	B[0]=-1e18;
	C[n+1]=C[n];
	C[0]=0;
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		int t=lower_bound(B+1,B+n+1,y)-B;
		r+=y-B[t-1];
		int L=t,R=t-1;
		while(true){
			bool brk=true;
			{
				int s;
				ll rr=r;
				{
					int l=R+1,r=n+1;
					while(l<r){
						int mid=(l+r)/2;
						if(queryD(R+1,mid)>b-C[R]||B[mid]-B[L-1]>rr){
							r=mid;
						}else{
							l=mid+1;
						}
					}
					s=l;
				}
				ll c=B[s]-B[L-1];
				b+=max(C[s-1]-C[R],0ll);
				r-=B[s]-B[L-1];
				if(R!=s-1){
					brk=false;
				}
				R=s-1;
//				cerr<<"\t\t\tright to"<<s<<"\n";
//				cerr<<"r="<<r<<"\n";
//				cerr<<"R="<<R<<"\n";
				if(r<=0){
					break;
				}
			}
			{
//				int s=upper_bound(E+1,E+n+1,b+C[L-1])-E;
				int s;
				ll rr=r;
				{
					int l=0,r=L-1;
					while(l<r){
						int mid=(l+r+1)/2;
						if(queryE(mid,L-1)>b+C[L-1]||B[R+1]-B[mid]>rr){
							l=mid;
						}else{
							r=mid-1;
						}
					}
					s=l;
				}
				ll c=B[R+1]-B[s];
//				cerr<<"s="<<s<<"\n";
//				cerr<<"\t\t\tleft to"<<s<<"\n";
//				cerr<<"L="<<L<<"\n";
				b+=max(C[L-1]-C[s],0ll);
				r-=B[R+1]-B[s];
//				cerr<<"r="<<r<<"\n";
				if(L!=s+1){
					brk=false;
				}
				L=s+1;
				if(r<=0){
					break;
				}
			}
			if(brk){
				break;
			}
		}
//		cerr<<"(ans ";
		cout<<b<<" ";
	}
	cout<<"\n";
}
int main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
