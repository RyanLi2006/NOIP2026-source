#include <bits/stdc++.h>
#include <algorithm>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int MAXN=5e5+10;
const ll INF=0x3f3f3f3f,INFLL=0x3f3f3f3f3f3f3f3fll;
int C,T,n,q;
ll x[MAXN],a[MAXN],s[MAXN],b[MAXN],y[MAXN],r[MAXN];
vector<int> buc[MAXN];

ll u[MAXN],v[MAXN];
int fa[MAXN],ls[MAXN],rs[MAXN];
vector<int> stk1,stk2;

ll ans[MAXN];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q,s[0]=0;
		fa[0]=ls[0]=rs[0]=0;
		for(int i=1;i<=n;i++){
			buc[i].clear();
			fa[i]=ls[i]=rs[i]=0;
			
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			u[i]=a[i]-s[i-1];
			v[i]=a[i]+s[i];
		}
		x[0]=-INFLL,x[n+1]=INFLL;
		a[0]=a[n+1]=INFLL;
		u[0]=v[0]=u[n+1]=v[n+1]=INFLL;
		
		stk1.clear();
		stk1.push_back(0);
		for(int i=1,t;i<=n;i++){
			while(v[i]>=v[stk1.back()]) stk1.pop_back();
			fa[i]=stk1.back();
			if(rs[fa[i]]) ls[i]=rs[fa[i]];
			rs[fa[i]]=i;
			stk1.push_back(i);
		}
		
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1,t;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
			if(y[i]>x[n]) r[i]=-1,ans[i]=b[i];
			else{
				t=upper_bound(x+1,x+n+1,y[i])-x;
				r[i]-=x[t]-y[i];
				y[i]=t;
				buc[t].push_back(i);
			}
		}
		
		stk2.clear();
		stk2.push_back(n+1); 
		for(int i=n;i>=1;i--){
			stk1.pop_back();
			if(ls[i]){
				stk1.push_back(ls[i]);
				while(rs[stk1.back()]) stk1.push_back(rs[stk1.back()]);
			}
			
			while(u[i]>=u[stk2.back()]) stk2.pop_back();
			stk2.push_back(i);
			
			assert(stk1.size()<40&&stk2.size()<40);
			for(int j:buc[i]){
				ll L=(int)stk1.size()-1,R=(int)stk2.size()-1,B=b[j],T=r[j];
				ll nl=stk1[L],nr=stk2[R];
				bool fl=true,fr=true;
				while(T>=0&&(fl||fr)){
					fr=(B-s[nl]>=u[nr]);
					while(T>=0&&B-s[nl]>=u[nr]){
						R--;
						if(x[nr]+T<x[stk2[R]]){
							nr=upper_bound(x+nr,x+stk2[R],x[nr]+T)-x;
							T=-1;
						}
						else{
							T-=x[stk2[R]]-x[nr];
							nr=stk2[R];
						}
					}
					T-=x[nr]-x[nl];
					if(T<0) break;
					fl=(B+s[nr-1]>=v[nl]);
					while(T>=0&&B+s[nr-1]>=v[nl]){
						L--;
						if(x[nl]-T>x[stk1[L]]){
							nl=lower_bound(x+stk1[L],x+nl,x[nl]-T)-x-1;
							T=-1;
						}
						else{
							T-=x[nl]-x[stk1[L]];
							nl=stk1[L];
						}
					}
					T-=x[nr]-x[nl];
				}
				ans[j]=B+s[nr-1]-s[nl];
			}
		}
		
		for(int i=1;i<=q;i++) cout<<ans[i]<<" ";
		cout<<"\n";
	}
	return 0;
} 
