#include<iostream>
#include<set>
#include<algorithm>
#define int long long
using namespace std;
int c,t,a[500005],x[500005],n,q;
set<pair<int,int>> s;
int read(){
	int x=0,v=1;
	char ch=getchar_unlocked();
	while(ch<'0'||'9'<ch){
		if(ch=='-') v=-1;
		ch=getchar_unlocked();
	}
	while('0'<=ch&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar_unlocked();
	}
	return x*v;
}
signed main(){
	//ios::sync_with_stdio(0);
	//cin.tie(0);
	//cout.tie(0);
	freopen("/home/rdfz/下载/down/brave/brave5.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();
	t=read();
	for(register int _=1;_<=t;_++){
		n=read();
		q=read();
		for(register int i=1;i<=n;i++) a[i]=read();
		for(register int i=1;i<=n;i++) x[i]=read();
		while(q--){
			s.clear();
			for(register int i=1;i<=n;i++) s.insert({x[i],a[i]});
			int b,y,r;
			b=read();
			y=read();
			r=read();
			//if(_==281) cerr<<b<<' '<<y<<' '<<r<<'\n';
			bool flag=false,cur=false;
			while(true){
				
				if(!cur){
					
					auto it=s.upper_bound({y,1e18});
					//if(_==281&&y==-1000000000) cerr<<"OK "<<(it==s.end())<<'\n';
					if(it==s.end()) break;
					auto x=*it;
					//if(_==281&&y==-1000000000) cerr<<x.first<<' '<<b<<'\n';
					if(x.first-y>r) break;
					else{
						r-=x.first-y;
						y=x.first;
						
						if(x.second>b){
							
							if(flag) break;
							cur=true;
							flag=true;
						}
						else{
							b+=x.second;
							flag=false;
							s.erase(it);
						}
					}
					
				}
				else{
					auto it=s.lower_bound({y,-1e18});
					if(it==s.begin()) break;
					it--;
					auto x=*it;
					if(y-x.first>r) break;
					else{
						r-=y-x.first;
						y=x.first;
						if(x.second>b){
							if(flag) break;
							cur=false;
							flag=true;
						}
						else{
							b+=x.second;
							flag=false;
							s.erase(it);
						}
					}
					
				}
				//if(_==281) cerr<<b<<' '<<y<<' '<<r<<' '<<cur<<'\n';
			}
			cout<<b;
			if(q!=0) cout<<' ';
		}
		if(_!=t) cout<<'\n';
	}
}
