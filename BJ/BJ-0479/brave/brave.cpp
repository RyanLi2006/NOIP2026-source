#include<bits/stdc++.h>
using namespace std;
#define dbg(x) cerr<<#x":"<<(x)<<' '
#define dbe(x) cerr<<#x":"<<(x)<<'\n'
#define eb emplace_back
#define ep emplace
#define endl '\n'
using ll=long long;
using vi=vector<int>;
using vl=vector<ll>;
using tp=tuple<int,int>;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		vi a(n+1);vl x(n+1);
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		int mxa=*max_element(a.begin()+1,a.end());
		vl qs(n+1),hs(n+2);
		for(int i=1;i<=n;i++)qs[i]=qs[i-1]+a[i];
		for(int i=n;i>=1;i--)hs[i]=hs[i+1]+a[i];
		const int KMX=19;
		vector<vi>st0(KMX+1,vi(n+1)),st1(KMX+1,vi(n+1));
		auto sum=[&](int l,int r){return qs[r]-qs[l-1];};
		auto w0=[&](int i){return a[i]-qs[i-1];};
		auto w1=[&](int i){return a[i]-hs[i+1];};
		{
			for(int i=1;i<=n;i++){
				st0[0][i]=i;
				st1[0][i]=i;
			}
			for(int k=1;k<=KMX;k++){
				for(int i=1;i+(1<<k)-1<=n;i++){
					int j=i+(1<<(k-1));
					st0[k][i]=(w0(st0[k-1][i])>w0(st0[k-1][j])?st0[k-1][i]:st0[k-1][j]);
					st1[k][i]=(w1(st1[k-1][i])>w1(st1[k-1][j])?st1[k-1][i]:st1[k-1][j]);
				}
			}
		}
		vi lg(n+1);
		for(int i=2;i<=n;i++)lg[i]=lg[i/2]+1;
		auto p0=[&](int l,int r){
			int k=lg[r-l+1];
			return w0(st0[k][l])>w0(st0[k][r-(1<<k)+1])?st0[k][l]:st0[k][r-(1<<k)+1];
		};
		auto p1=[&](int l,int r){
			int k=lg[r-l+1];
			return w1(st1[k][l])>w1(st1[k][r-(1<<k)+1])?st1[k][l]:st1[k][r-(1<<k)+1];
		};
		while(q--){
			int y;ll b,t;
			cin>>b>>y>>t;
			int v=1;
			int l=lower_bound(x.begin()+1,x.end(),y)-x.begin(),r=l;
			if(l==n+1||t<x[l]-y){cout<<b<<' ';continue;}
			t-=x[l]-y,y=l;l--;
			if(y==1){
				int l=1,r=(--upper_bound(x.begin()+1,x.end(),x[y]+t))-x.begin(),sc=0,mid;
				while(l<=r){
					mid=(l+r)>>1;
					if(w0(p0(1,mid))<=b)l=mid+1,sc=mid;
					else r=mid-1;
				}
				cout<<b+sum(1,sc)<<' ';
				continue;
			}
			vi B(n+1);
			while(t>=0){
				if(v==1){
					bool sf=false;
					while(r<=n){
						t-=x[r]-x[y];y=r;
						if(t<0)break;
						if(b>=a[r])b+=a[r];
						else{
							t-=x[r]-x[r-1],y--;
							if(t<0||B[r])break;
							else {B[r]=1,sf=true;break;}
						}
						r++;sf=true;
						if(b>=mxa){
							int o=(--upper_bound(x.begin()+y+1,x.end(),x[y]+t))-x.begin();
							b+=sum(y+1,o);
							r=n+1,t=-1;
							break;
						}
					}
					if(!sf||r>n)break;
					v=-1;
				}else if(v==-1){
					bool sf=false;
					while(l>=1){
						t-=x[y]-x[l],y=l;
						//dbg(l),dbe(t);
						if(t<0)break;
						if(b>=a[l])b+=a[l];
						else{
							t-=x[y+1]-x[l],y++;
							if(t<0||B[l])break;
							else {B[l]=1,sf=true;break;}
						}
						l--,sf=true;
						if(b>=mxa){
							int o=lower_bound(x.begin()+1,x.begin()+y,x[y]-t)-x.begin();
							b+=sum(o,y-1);
							l=0,t=-1;
							break;
						}
					}
					if(!sf||l<1)break;
					v=1;
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	
	return 0;
}