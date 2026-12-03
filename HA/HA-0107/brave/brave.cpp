#include<bits/stdc++.h>
#include<vector>
#include<set>
#include<list>
using namespace std;
struct obj{
	long long pos,att;
	obj(long long p,long long a){
		this->pos=p;
		this->att=a;
	}
	obj(){
		this->pos=0;
		this->att=0;
	}
	
};
struct cmp{
	bool operator() (obj o1,obj o2){
		return o1.pos<o2.pos;
	}
};
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	long long c,t;
	cin>>c>>t;
	if(c>=15&&c<=17){
		while(t--){
		long long n,q;
		cin>>n>>q;
		vector<long long>a(n+2);
		vector<long long>x(n+2);
		for(long long i=1;i<=n;i++){
			cin>>a[i];
		}
		for(long long i=1;i<=n;i++){
			cin>>x[i];
		}
		a[n+1]=0;
		x[n+1]=100000000000000000;
		a[0]=0;
		x[0]=-100000000000000000;
		vector<long long>extra(n+2,0),need(n+2,0),maxneed(n+2,0);
		for(long long i=1;i<=n+1;i++){
			extra[i]=extra[i-1]+a[i-1];
			need[i]=a[i]-extra[i];
			maxneed[i]=max(need[i],maxneed[i-1]);
		}
		while(q--){
			long long b,y,r;
			cin>>b>>y>>r;
			long long maxpos=y+r;
			auto it1=upper_bound(x.begin(),x.end(),maxpos);
			auto it2=upper_bound(maxneed.begin(),maxneed.end(),b);
			it1--;
			it2--;
			long long a1=it1-x.begin(),a2=it2-maxneed.begin();
			long long res=min(a1,a2);
			cout<<extra[res]+b+a[res]<<' ';
		}
		cout<<'\n'; 
		}
	}else{
	while(t--){
		long long n,q;
		cin>>n>>q;
		vector<long long>a(n+1);
		vector<long long>x(n+1);
		
		for(long long i=1;i<=n;i++){
			cin>>a[i];
		}
		for(long long i=1;i<=n;i++){
			cin>>x[i];
		}
		set<obj,cmp>res;
		res.insert(obj(-100000000000000000,0));
		res.insert(obj(100000000000000000,0));
		for(long long i=1;i<=n;i++){
			res.insert(obj(x[i],a[i]));
		}
		while(q--){
			long long b,y,r;
			cin>>b>>y>>r;
			bool to=true;
			auto resq=set<obj,cmp>(res); 
			auto it=resq.upper_bound(obj(y,0));
			obj nxt=*it;
			r=r-abs(nxt.pos-y);
			y=nxt.pos;
			while(r>=0){
				if(b>=nxt.att){
					b+=nxt.att;
					resq.erase(it);
					if(to){
						it=resq.lower_bound(obj(y,0));
						nxt=*it;
						r=r-abs(nxt.pos-y);
						y=nxt.pos;
					}else{
						it=resq.lower_bound(obj(y,0));
						it--;
						nxt=*it;
						r=r-abs(y-nxt.pos);
						y=nxt.pos;
					}
					continue;
				}else{
					to=!to;
					if(to){
						it++;
						nxt=*it;
						r=r-abs(nxt.pos-y);
						y=nxt.pos;
					}else{
						it--;
						nxt=*it;
						r=r-abs(y-nxt.pos);
						y=nxt.pos;
					}
					if(b<nxt.att)break;
					continue;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	}
	cout.flush();
	return 0;
}
