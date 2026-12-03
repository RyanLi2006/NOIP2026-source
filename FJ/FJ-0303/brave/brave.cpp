//brave.cpp
#include<bits/stdc++.h>
using namespace std;

const int N=1e5+5;
int C,T;
pair<long long,long long> a[N];
bool ft[N];
bool cmp(pair<int,int> x,pair<int,int> y){
	return x.second<y.second;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		int n,q; scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i].first);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i].second);
		sort(a+1,a+n+1,cmp);
		while(q--){
			for(int i=1;i<=n;i++) ft[i]=true;
			long long r;
			scanf("%lld%lld%lld",&a[0].first,&a[0].second,&r);	
			int p=0;
			for(int i=1;i<=n;i++){
				if(a[0].second<a[i].second){
					p=i,r-=a[i].second-a[0].second;
					break;
				}
			}
			a[0].second=a[p].second;
			int flag=0; bool ps=1;
			while(r>=0){
				if(flag>2) break;
				if(p>n||p<1) break;
				if(a[0].first>=a[p].first){
					if(ft[p]) a[0].first+=a[p].first,ft[p]=false;
					if(ps) p++; else p--; 
					r-=a[p].second-a[0].second,a[0].second=a[p].second;
					flag=0;
				}
				else{
					ps=!ps; flag++;
					if(ps) p++; else p--; 
					r-=a[0].second-a[p].second,a[0].second=a[p].second;
				}
			}
			printf("%lld ",a[0].first);
		}
		printf("\n");
	}
	return 0;
}
