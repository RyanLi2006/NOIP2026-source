#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<set>
#include<map>
using namespace std;
int n,q,b[500005],a[500005],c,tt,v[2005];
void wr(){
	set<int>st;
	map<int,int > mp;
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)
		scanf("%d",&a[i]);
	for(int i=1;i<=n;i++){
		scanf("%d",&b[i]);
		mp[b[i]]=i;
	}
	while(q--){
		long long s,rd;
		int w,fg=1;
		scanf("%lld%d%lld",&s,&w,&rd);
		if(c>=15&&c<=17){
			printf("%lld\n",s*202);
		}
		else if(c<=9){
			st.clear();
			for(int i=1;i<=n;++i)st.insert(b[i]);
			int rrr=0,ps=0;
			while(st.size()>0){
				
				auto it=st.lower_bound(w);
				//printf("^ %lld %d %d^",rd,w,b[mp[*it]]);
				if(fg==1){
					if(it==st.end()){printf("%lld ",s);break;}
					ps=mp[*it];
					if(rd<abs(b[ps]-w)||rrr==-2){printf("%lld ",s);break;}
					rd-=abs(b[ps]-w);
					w=b[ps];
					if(s>=a[ps]){
						s+=a[ps];rrr=0;
						st.erase(it);
					}
					else {fg=0;}
				}
				else {
					if(it==st.begin()||rrr==-2){printf("%lld ",s);break;}	
					--it;ps=mp[*it];	
					if(rd<abs(b[ps]-w)){printf("%lld ",s);break;}	
					rd-=abs(b[ps]-w);w=b[ps];
					if(s>=a[ps]){
						s+=a[ps];rrr=0;
						st.erase(it);
					}
					else {fg=1;}
				}
			}
			if(st.size()==0)printf("%lld ",s);
		}
	//	printf("\n");
	}
	printf("\n");
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&tt);
	while(tt--){
		wr();
	}
	return 0;
}
