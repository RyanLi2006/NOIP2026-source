#include<bits/stdc++.h>
#define int long long
#define inf INT_MAX
#define linf LLONG_MAX
#define pii pair<int,int>
#define fi first
#define se second
#define vi vector<int>
#define vpii vector<pii>
#define eb emplace_back
#define pob pop_back
#define pof pop_front
#define pf push_front
#define emp emplace
#define ef emplace_front
#define beg begin
#define all(x) beg(x),end(x)
#define allt(x,y,z) beg(x)+y,beg(x)+z
#define rep(x,y,z) for(int x=(y);x<=(z);x++)
#define per(x,y,z) for(int x=(y);x>=(z);x--)
#define debug(x) cerr<<" debug "<<#x<<" = "<<(x)<<" at line "<<__LINE__<<"\n";
using namespace std;
/*
9:00 huile
9:12 kaishi
*/
int C,_;
int n,q; 
#define N 500005
int a[N];
int X[N];
int s[N];
int tol[N][40];
int tor[N][40];
int sa[N];
int stk[N],top; 
int as(int l,int r){
//	assert(l<=r);
	return s[r]-s[l-1];
} 
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	 freopen("brave.in","r",stdin);
	 freopen("brave.out","w",stdout);
	int ccc=0;
	for(cin>>C>>_;_--;){
		ccc++;
//		debug(ccc); 
		cin>>n>>q;
		rep(i,1,n) cin>>a[i];
		rep(i,1,n) cin>>X[i]; 
		a[0]=linf/4;
		a[n+1]=linf/4;
		X[0]=-(inf/2);
		X[n+1]=inf/2;
		s[0]=a[0];
		rep(i,1,n+1) s[i]=s[i-1]+a[i];
		rep(i,0,n+1) sa[i]=s[i]+a[i];
		top=0;
		stk[++top]=0;
		rep(i,1,n){
			int fp=n+1;
			{
				int l=1;
				int r=top;
				for(;l<=r;){
					int mid=(l+r)/2;
					if(sa[stk[mid]]>s[i]){
						fp=stk[mid]+1;
						l=mid+1;
					}else r=mid-1;
				}
			} 
//			assert(fp<=i); 
			tol[i][0]=1;
			tol[i][1]=fp; 
			rep(j,1,tol[fp-1][0]){
				int p=tol[fp-1][j];
				if(s[i]-s[p-1]<a[p-1]){
					tol[i][++tol[i][0]]=p;
				}
			} 
			for(;sa[stk[top]]<sa[i];) top--;
			stk[++top]=i;
		}
		rep(i,1,n+1) sa[i]=a[i]-s[i-1];
		top=0;
		stk[++top]=n+1; 
		per(i,n,1){
			int fp=0; 
			{
				int l=1;
				int r=top;
				for(;l<=r;){
					int mid=(l+r)/2;
					if(sa[stk[mid]]>-s[i-1]){
						fp=stk[mid]-1;
						l=mid+1; 
					}else r=mid-1;
				}
			} 
//			assert(fp>=i);
			tor[i][0]=1;
			tor[i][1]=fp; 
			rep(j,1,tor[fp+1][0]){
				int p=tor[fp+1][j];
				if(s[p]-s[i-1]<a[p+1]){
					tor[i][++tor[i][0]]=p;
				}
			} 
			for(;sa[stk[top]]<sa[i];) top--;
			stk[++top]=i; 
		}
		rep(i,1,n){
			rep(j,1,tor[i][0]) tor[i][j]++;
			rep(j,1,tol[i][0]) tol[i][j]--;
		}
		rep(iq,1,q){
			int p,f,t;
			cin>>f>>p>>t;
			int fs=0;
			{
				int r1=lower_bound(allt(X,1,n+1),p)-X;
//				debug(r1);
				if(r1==n+1||X[r1]-p>t){
					cout<<f<<" ";
					continue;
				}
				if(a[r1]<=f){
					fs=r1;
					t-=X[r1]-p;
				}else{
					if(r1==1||(X[r1]-p)+(X[r1]-X[r1-1])>t||a[r1-1]>f){
						cout<<f<<" ";
						continue;
					}
//					debug(X[r1]-p);
//					debug(X[r1]-X[r1-1]);
					t-=(X[r1]-p)+(X[r1]-X[r1-1]);
					fs=r1-1;
				}
			}
//			debug(t);
//			debug(fs);
			assert(fs); 
			int l=fs,r=fs;
			int lp=1,rp=1;
//			debug(fs);
			f+=a[fs];
			int ty=(X[fs]>p);
			int np=X[fs];
			auto move_r_to=[&](int x)->bool { 
//				assert(r<=x);
				int tim=abs(X[x]-np); 
				if(t>=tim){
					t-=tim;
					f+=s[x]-s[r]; 
					np=X[x];
					r=x;
					return 1;
				}else{
					int L=r+1;
					int R=x;
					int res=r;
					for(;L<=R;){
						int mid=(L+R)/2;
						if(abs(X[mid]-np)<=t){
							res=mid;
							L=mid+1;
						}else R=mid-1;
					}
					t=0; 
					f+=s[res]-s[r];
					return 0;
				}
			};
			auto move_l_to=[&](int x)->bool { 
				int tim=abs(X[x]-np); 
				if(t>=tim){
					t-=tim;
					f+=s[l-1]-s[x-1];
					np=X[x]; 
					l=x;
					return 1;
				}else{
					int L=x;
					int R=l-1;
					int res=l;
					for(;L<=R;){
						int mid=(L+R)/2;
						if(abs(X[mid]-np)<=t){
							res=mid;
							R=mid-1;
						}else L=mid+1;
					}
					t=0;
					f+=s[l-1]-s[res-1]; 
					return 0;
				}
			};
			int new_l=tol[fs][1]+1;
			int new_r=tor[fs][1]-1; 
			int fl=0;
			int cb=0;
			for(;;){ 
				cb++; 
				if(ty==1){ 
					if(r<new_r){
						if(!move_r_to(new_r)) break;
						fl=0;
					} 
					if(a[tor[fs][rp]]<=f){ 
						if(!move_r_to(tor[fs][rp+1]-1)) break;
						rp++;
						fl=0;
					}else{
						fl++;
						ty^=1; 
						if(rp==tor[fs][0]) break;
						int tim=2*abs(X[tor[fs][rp]]-np);
						t-=tim;
						if(t<0) break;
					}
				}else{ 
					if(l>new_l){
						if(!move_l_to(new_l)) break;
						fl=0;
					} 
					if(a[tol[fs][lp]]<=f){
						if(!move_l_to(tol[fs][lp+1]+1)) break;
						fl=0;
						lp++;
					}else{
						fl++;
						ty^=1;
						if(lp==tol[fs][0]) break;
						int tim=2*abs(X[tol[fs][lp]]-np);
						t-=tim;
						if(t<0) break;
					}
				} 
				if(fl==2) break;
			}  
			cout<<f<<" ";
		}
		cout<<"\n"; 
		rep(i,0,n+1){
			stk[i]=0;top=0;
			sa[i]=0; 
			X[i]=a[i]=s[i]=0;
			tol[i][0]=0;
			tor[i][0]=0;
		} 
	}
}
/*
0 1
6 1
30 2 2 2 8 1
-6 -4 -2 0 2 4 
5 -1 1000 
*/

