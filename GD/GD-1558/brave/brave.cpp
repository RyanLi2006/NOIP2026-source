#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,b[500005],y[500005],r[500005],vs[500005];
pair<int,int>a[500005];
vector<pair<int,int> >v;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	int cnt=0;
	while(t--){
		v.clear();
		cnt++;
		scanf("%d%d",&n,&q);
//		if(cnt==536) cerr<<n<<' '<<q<<endl;
		for(int i=0;i<n;i++){
			scanf("%d",&a[i].second);
//			if(cnt==536) cerr<<a[i].second<<' ';
		}
//		if(cnt==536) cerr<<endl;
		for(int i=0;i<n;i++){
			scanf("%d",&a[i].first);
//			if(cnt==536) cerr<<a[i].first<<' ';
			v.push_back(a[i]);
		}
//		if(cnt==536) cerr<<endl;
		for(int i=1;i<=q;i++){
			scanf("%d%d%lld",&b[i],&y[i],&r[i]);
//			if(cnt==536) cerr<<b[i]<<' '<<y[i]<<' '<<r[i]<<endl;
			v.push_back({y[i],0});
		}
		sort(v.begin(),v.end());
		v.erase(unique(v.begin(),v.end()),v.end());
		int m=v.size();
		for(int i=1;i<=q;i++){
			int tx=-1,lf=0,rt=0,lfa=0,rfa=0,d=0;
			long long ti=0,ct=0,ans=b[i];
			int ll=0,rr=m-1;
			while(ll<=rr){
				int mid=(ll+rr)/2;
				if(v[mid].first==y[i]){
					tx=mid;
					break;
				}
				if(v[mid].first<y[i]){
					ll=mid+1;
				}else rr=mid-1;
			}
			lf=rt=tx;
			while(1){
//				cerr<<"now at "<<v[tx].first<<" time = "<<ti<<' '<<d<<endl;
				if(lf==-1) break;
				if(lfa&&rfa) break;
				if((d==0&&tx>=m-1)||(d==1&&tx<=0)){
					break;
				}
				if(d==0&&ti+v[tx+1].first-v[tx].first>r[i]){
					break;
				}
				if(d==1&&ti+v[tx].first-v[tx-1].first>r[i]){
					break;
				}
				if(d==0){
					ti+=v[tx+1].first-v[tx].first;
					ct+=v[tx+1].first-v[tx].first;
					if(ans<v[tx+1].second){
						if(ti+ct>r[i]) break;
//						cerr<<"l "<<ct<<endl;
						d=1;
						ti+=ct;
						tx=lf;
						rfa=1;
						ct=0;
					}else{
//						cerr<<"r "<<v[tx+1].first-v[tx].first<<endl;
						rt++;
						tx++;
						lfa=rfa=0;
						ans+=v[tx].second;
//						cerr<<"+"<<v[tx].second<<endl;
					}
				}else{
					ti+=v[tx].first-v[tx-1].first;
					ct+=v[tx].first-v[tx-1].first;
					if(ans<v[tx-1].second){
						if(ti+ct>r[i]) break;
//						cerr<<"r "<<ct<<endl;
						d=0;
						ti+=ct;
						tx=rt;
						lfa=1;
						ct=0;
					}else{
//						cerr<<"l "<<v[tx+1].first-v[tx].first<<endl;
						lf--;
						tx--;
						lfa=rfa=0;
						ans+=v[tx].second; 
//						cerr<<"+"<<v[tx].second<<endl;
					}
				}
			}
			printf("%lld",ans);
			if(i!=q) printf(" ");
//			cerr<<endl;
		}
		puts("");
	}
	return 0;
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
30 2 2 1 8 1
-6 -4 -2 0 2 4
4 -1 18
4 -1 19
4 -1 20
3 -1 1000
4 -1 1000
5 -1 1000

0 1
6 1
30 2 2 1 8 1
-6 -4 -2 0 2 4
3 -1 1000

*/
