#include<iostream>
#include<queue>
#include<algorithm>
#include<set>
using namespace std;
long long t,a,b,c;
struct NODE{
	long long a,b,d;
	bool operator < (const NODE ano) const{
		if(a!=ano.a) return a<ano.a;
		if(b!=ano.b) return b<ano.b;
		return d<ano.d;
	}
};
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		queue<NODE> q;
		q.push({a,b,1});
		long long ans=1e18,cnt=0;
		for(int i=2;i<=1000000;i++){
			int sz=q.size();
			set<NODE> s;
			while(sz--){
				long long a=q.front().a,b=q.front().b,d=q.front().d;
				cnt++;
				q.pop();
				ans=min(ans,d*a*b);
				
				long long na=a,nb=b,nd=d;
				s.insert({na,nb,d});
				while(na%i==nb%i){
					long long t=i-na%i;
					if(t!=0){
						na+=t;
						nb+=t;
					}
					na/=i;
					nb/=i;
					nd*=i;
					s.insert({na,nb,nd});
				}
				if((i*a-b)%(1-i)==0&&(i*a-b)/(1-i)>=0){
					s.insert({1,i,d*(a+(i*a-b)/(1-i))});
				}
			}
			for(NODE x:s) q.push(x);
		}
		//cout<<cnt<<'\n';
		cout<<ans<<'\n';
	}
}
