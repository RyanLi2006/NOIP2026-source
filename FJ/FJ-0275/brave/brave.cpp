#include <cstdio>
#include <set>
#include <unordered_map>
#include <vector>
#define int long long
using namespace std;
int c,T,n,Q,a[600005];
set<int> s;
unordered_map<int,int> mp;
vector<int> v;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T-->0&&scanf("%lld%lld",&n,&Q)==2){
		s.clear();mp.clear();v.clear();
		for(int i=1;i<=n;i++)scanf("%lld",a+i);
		for(int i=1,x;i<=n;i++){
			scanf("%lld",&x);s.insert(x);
			mp[x]=a[i];
		}
		int b,cur,li;
		while(Q-->0&&scanf("%lld%lld%lld",&b,&cur,&li)==3){
			int tow=1,fail=0;
			while(li>=0&&s.size()){
				auto it=s.lower_bound(cur);
				if(fail>=2)break;
				if(tow==1&&it==s.end())break;
				if(tow==-1&&prev(it)==s.end())break;
				if(tow==1){
					int nx=*it;
					if(mp[nx]<=b){
						li-=nx-cur;
						if(li<0)break;
						b+=mp[nx];
						s.erase(s.find(nx));
						v.push_back(nx);
						cur=nx;
						fail=0;
					} 
					else{
						li-=nx-cur;
						if(li<0)break;
						cur=nx;
						tow=-1;
						fail++;
					}
				}
				else{
					int nx=*prev(it);
					if(mp[nx]<=b){
						li+=nx-cur;
						if(li<0)break;
						b+=mp[nx];
						s.erase(s.find(nx));
						v.push_back(nx);
						cur=nx;
						fail=0;
					} 
					else{
						li+=nx-cur;
						if(li<0)break;
						cur=nx;
						tow=1;
						fail++;
					}
				}
			}
			for(auto i:v)s.insert(i);
			printf("%lld ",b); 
		}
		putchar('\n');
	}
}
