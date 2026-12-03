#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

struct query{
	int l,r,id;
	ll att,tm;
};

int T;

int n,q;
int a[500005],x[500005];

ll pre[500005],suf[500005];

vector<query> s[500005]; // tong

ll ans[500005];

pair<ll,int> st[500005];
int stcnt;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>T>>T;
	
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>a[i],pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;++i) cin>>x[i];
		
		suf[n+1]=0;
		for(int i=n;i>=1;--i) suf[i]=suf[i+1]+a[i];
		
		pre[n+1]=pre[n],suf[0]=suf[1],x[n+1]=x[n],x[0]=x[1];
		
		vector<query> all;
		
		for(int i=1;i<=q;++i){
			ll b,y,r;
			cin>>b>>y>>r;
			int p=lower_bound(x+1,x+n+1,y)-x;
			all.push_back({p-1,p,i,b,r-(x[p]-y)});
		}
		
		s[0].clear(),s[n+1].clear();
		
		for(int o=1;o<=33;++o){
			for(int i=1;i<=n;++i) s[i].clear();
			stcnt=0;
			
			for(auto q:all){
				if(o&1) s[q.r].push_back(q);
				else s[q.l].push_back(q);
			}
			
			all.clear();
			
			if(o&1){
				for(int i=n;i>=1;--i){
					pair<ll,int> cp={a[i]+suf[i],i};
					while(stcnt&&st[stcnt]<cp) --stcnt;
					st[++stcnt]=cp;
					
					for(auto q:s[i]){
						ll v=q.att+suf[i];
						int stp=lower_bound(st+1,st+stcnt+1,make_pair(v,(int)1e9),greater<pair<ll,int>>())-st-1;
						int pos=(stp>=1?st[stp].second:n+1);
						
						//clog<<o<<" "<<q.id<<" = "<<pos<<endl;
//						clog<<"st : ";
//						for(int i=1;i<=stcnt;++i) clog<<st[i].first<<" "<<st[i].second<<" , ";
//						clog<<endl;
						
						if(q.tm<x[pos]-x[q.r]){
							pos=upper_bound(x+1,x+n+1,x[q.r]+q.tm)-x-1;
							ans[q.id]=q.att+pre[pos]-pre[q.r-1];
						}
						else{
							q.att+=pre[pos-1]-pre[q.r-1],q.tm-=x[pos]-x[q.r],q.r=pos;
							q.tm-=x[pos]-x[q.l];
							if(q.tm>=0&&pos<=n) all.push_back(q);
							else ans[q.id]=q.att;
						}
					}
				}
			}
			else{ // waiting for modifying
				for(int i=1;i<=n;++i){
					pair<ll,int> cp={a[i]+pre[i],i};
					while(stcnt&&st[stcnt]<cp) --stcnt;
					st[++stcnt]=cp;
					
					for(auto q:s[i]){
						ll v=q.att+pre[i];
						int stp=lower_bound(st+1,st+stcnt+1,make_pair(v,(int)1e9),greater<pair<ll,int>>())-st-1;
						int pos=(stp>=1?st[stp].second:0);
						//clog<<o<<" "<<q.id<<" = "<<pos<<endl;
						if(q.tm<x[q.l]-x[pos]){
							pos=lower_bound(x+1,x+n+1,x[q.l]-q.tm)-x;
							ans[q.id]=q.att+suf[pos]-suf[q.l+1];
						}
						else{
							q.att+=suf[pos+1]-suf[q.l+1],q.tm-=x[q.l]-x[pos],q.l=pos;
							q.tm-=x[q.r]-x[pos];
							if(q.tm>=0&&pos>=1) all.push_back(q);
							else ans[q.id]=q.att;
						}
					}
				}
			}
			
			// now don't care queries left in the boundries. just let time play.
		}
		
		for(auto q:s[0]) all.push_back(q);
		for(auto q:s[n+1]) all.push_back(q);
		
		for(auto q:all) ans[q.id]=q.att;
		
		for(int i=1;i<=q;++i) cout<<ans[i]<<" ";
		cout<<'\n'; 
	}
	
	return 0;
} 
/*
0 1
6 6
1 30 8 1 1 1
-6 -4 -2 0 2 4
20 -5 2
20 -5 3
20 -5 4
19 -5 1000
20 -5 1000
21 -5 1000

*/
