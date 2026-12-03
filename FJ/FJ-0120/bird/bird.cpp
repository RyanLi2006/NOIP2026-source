#include<bits/stdc++.h>
using namespace std;
const int modd=1e9+7;
int n,p,a[5010],ans;
int gettt(int d){
	int re=1;
	for(int i=1;i<=d;i++) re=(re*p)%modd;
	return re;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	if(C==1){
	while(T--){
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		ans=0;
		if(n==1){
			if(a[1]==0){
				ans=(1+p)%modd;
			}else ans=(p)%modd;
		}else if(n==2){
			set<pair<int,int> > se;
			se.insert({1,1});
			se.insert({2,2});
			se.insert({1,a[2]});
			se.insert({a[1],2});
			se.insert({1,2});
			se.insert({a[1],a[2]});
			auto it=se.begin();
			while(it!=se.end()){
				ans=(ans+gettt(it->first+it->second))%modd;
				it++;
			}
		}else if(n==3){
			set<pair<int,pair<int,int> > > se;
			se.insert({a[1],{a[2],a[3]}});
			se.insert({1,{a[2],a[3]}});//1
			se.insert({a[1],{2,a[3]}});//2
			se.insert({a[1],{a[2],3}});//3
			se.insert({1,{1,a[3]}});//4
			se.insert({2,{2,a[3]}});//5
			se.insert({a[1],{2,2}});//6
			se.insert({a[1],{3,3}});//7
			se.insert({1,{2,a[3]}});//8
			se.insert({a[1],{2,3}});//9
			se.insert({1,{1,1}});//10
			se.insert({1,{1,2}});//11
			se.insert({1,{1,3}});//12
			se.insert({1,{2,1}});//13
			se.insert({1,{2,2}});//14
			se.insert({1,{2,3}});//15
			se.insert({2,{2,1}});//16
			se.insert({2,{2,2}});//17
			se.insert({2,{2,3}});//18
			se.insert({3,{2,2}});//19
			se.insert({3,{2,3}});//20
			se.insert({3,{3,3}});//21
			se.insert({2,{3,3}});//22
			se.insert({1,{3,3}});//23
			se.insert({1,{a[2],1}});//
			auto it=se.begin();
			while(it!=se.end()){
				ans=(ans+gettt(it->first+it->second.first+it->second.second))%modd;
				it++;
			}
		}
		printf("%d\n",ans);
	}	
	}else{
		while(T--){
			scanf("%d%d",&n,&p);
			for(int i=1;i<=n;i++){
				scanf("%d",&a[i]);
			}
			printf("%d\n",gettt(n));
		}
	}
	return 0;
}
