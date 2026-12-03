#include<bits/stdc++.h>
#define int long long
#define sor(i,l,r) for(int i=(l);i<=(r);++i)
#define ros(i,l,r) for(int i=(r);i>=(l);--i)
using namespace std;
namespace Eaux{
	int C,T,lg[700005];
	void solve(){
		int n,q;
		cin>>n>>q;
		vector<int> a(n+1),x(n+2),u(n+1),v(n+1),s(n+1);
		vector<vector<int> > st(23,vector<int>(n+1)),ts(23,vector<int>(n+1));
		unordered_map<int,int> pos;
		sor(i,1,n) cin>>a[i];
		sor(i,1,n) cin>>x[i],pos[x[i]]=i;
		x[n+1]=1e18,x[0]=-1e18;
		pos[1e18]=n+1,pos[-1e18]=0;
		sor(i,1,n) s[i]=s[i-1]+a[i],u[i]=a[i]-s[i-1],v[i]=a[i]+s[i];
		sor(i,1,n) st[0][i]=u[i],ts[0][i]=v[i];
		sor(j,1,22){
			sor(i,1,n){
				if(i+(1<<(j-1))>n){
					st[j][i]=st[j-1][i];
					ts[j][i]=ts[j-1][i];
					continue;
				}
				st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
				ts[j][i]=max(ts[j-1][i],ts[j-1][i+(1<<(j-1))]);
			}
		}
		
		auto query=[&](int l,int r){ // right
			int tmp=lg[r-l+1];
			return max(st[tmp][l],st[tmp][r-(1<<tmp)+1]);
		};
		auto qeury=[&](int l,int r){ // left
			int tmp=lg[r-l+1];
			return max(ts[tmp][l],ts[tmp][r-(1<<tmp)+1]);
		};
		while(q--){
			int b,y,r,t=0,lst=-1,tow=1;
			cin>>b>>y>>r;
			int l=pos[*lower_bound(x.begin(),x.end(),y)]-1;
			if(l==n){
				cout<<b<<" ";
				continue;
			}
			if(query(l+1,n)<=b-s[l]){ // to +infty 
				int ed=pos[*upper_bound(x.begin(),x.end(),y+r)]-1;
				cout<<b+s[ed]-s[l]<<" ";
				continue;
			}
			int L=l+1,R=n,ans=l+1;
			while(L<=R){
				int mid=(L+R)>>1;
				if(query(l+1,mid)>b-s[l]){
					ans=mid;
					R=mid-1;
				}
				else L=mid+1;
			}
			int ed=pos[*upper_bound(x.begin(),x.end(),y+r)]-1;
			if(ed<ans){
				cout<<b+s[ed]-s[l]<<" ";
				continue;
			}
			r-=x[ans]-y;
			lst=l;
			b+=s[ans-1]-s[l];
			y=ans;
			while(r){
				tow^=1;
				if(tow==1){ // to right
					l=lst-1;
					L=lst,R=n,ans=lst;
					if(query(l+1,n)<=b-s[l]){ // to +infty 
						int ed=pos[*upper_bound(x.begin(),x.end(),x[y]+r)]-1;
						b+=s[ed]-s[l];
						break;
					}
					while(L<=R){
						int mid=(L+R)>>1;
						if(query(lst,mid)>b-s[l]){
							ans=mid;
							R=mid-1;
						}
						else L=mid+1; 
					}
					if(ans==lst) // loop
						break;				
					int ed=pos[*upper_bound(x.begin(),x.end(),x[y]+r)]-1;
					if(ed<ans){
						b+=s[ed]-s[l];
						break;
					}
					r-=x[ans]-x[y];
					lst=y;
					b+=s[ans-1]-s[l];
					y=ans;
				}
				else{ // to left
					l=lst;
					L=1,R=lst,ans=lst;
					if(lst==0) break;
					if(qeury(1,lst)<=b+s[l]){ // to -infty 
						int ed=pos[*lower_bound(x.begin(),x.end(),x[y]-r)];
						//cout<<ed<<" "<<lst<<endl;
						b+=s[lst]-s[ed-1];
						break;
					}
					while(L<=R){
						int mid=(L+R)>>1;
						if(qeury(mid,lst)>b+s[l]){
							L=mid+1;
							ans=mid;
						}
						else R=mid-1;
					}
					if(ans==lst) // loop
						break;
					int ed=pos[*lower_bound(x.begin(),x.end(),x[y]-r)];
					if(ed>ans){ 
						b+=s[lst]-s[ed-1];
						break;
					}
					//cout<<ans<<" "<<l<<"B"<<endl;
					r-=x[y]-x[ans];
					lst=y;
					b+=s[l]-s[ans];
					y=ans;
				}
				//cout<<x[y]<<" "<<b<<"\n";
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	void work(){
		lg[1]=0;
		sor(i,2,500005) lg[i]=lg[i/2]+1;
		cin>>C>>T;
		while(T--){
			solve();
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	Eaux::work();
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
4 5 1000000000000000



0 1
6 1
2 28 19 1 8 24
-179855958 -179855950 -179855946 -179855944 -179855942 -179855930
3 -179855974 31
*/ 
