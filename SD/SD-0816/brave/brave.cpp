#include <bits/stdc++.h>
using namespace std;
const int M=2e5;
long long c,t,n,q;
long long a[M+5],x[M+5],ned[M+5],chg[M+5];
vector<pair<long long,long long> >lt[10];
long long rfjl(long long l,long long r,long long wh,long long jl){
	l--;r++;
	while (l<r-1){
		long long mid=(l+r)/2;
		if (x[mid]-wh>jl)r=mid;
		else l=mid;
	}
	return l;
}

long long rfll(long long l,long long r,long long st){
	l--;r++;
	while (l<r-1){
		long long mid=(l+r)/2;
		if (ned[mid]>st)r=mid;
		else l=mid;
	}
	return l;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while (t--){
		//cin>>n>>q;
		
		scanf("%lld%lld",&n,&q);
		for (int i=1;i<=n;i++){
			//cin>>a[i];
			scanf("%lld",&a[i]);
		}
		for (int i=1;i<=n;i++){
			//cin>>x[i];
			scanf("%lld",&x[i]);
		}
		if (n>2000&&q>2000){
			long long nd=0,cg=0;
			for (int i=1;i<=n;i++){
				if (nd+cg<a[i]){
					nd=a[i]-cg;
				}
				cg+=a[i];
				ned[i]=nd;
				chg[i]=cg;
			}
			for (int cas=1;cas<=q;cas++){
				long long b,y,r;
				scanf("%lld%lld%lld",&b,&y,&r);
				long long x=rfjl(1,n,y,r);//cout<<x<<endl;
				long long ans=rfll(1,x,b);
				cout<<b+chg[ans]<<" ";
			}cout<<endl;
			continue; 
		}
		for (int cas=1;cas<=q;cas++){
			long long b,y,r;
		//	cin>>b>>y>>r;
			scanf("%lld%lld%lld",&b,&y,&r);
			lt[0].push_back(make_pair(-(1LL<<60),0)); 
			for (int i=1;i<=n;i++){
				if (x[i]<y)lt[0].push_back(make_pair(x[i],a[i]));
				else break;
			}
			lt[1].push_back(make_pair((1LL<<60),0));
			for (int i=n;i>=1;i--){
				if (x[i]>y)lt[1].push_back(make_pair(x[i],a[i]));
				else break;
			}
			long long d=1,wh=y,st=b;
			map<pair<long long,long long> ,bool>bb;
			while (r>0){
				
				if (!lt[d].empty()&&r-(llabs(wh-lt[d].back().first))>=0&&!bb[make_pair(lt[d].back().first,st)]){
					r-=(llabs(wh-lt[d].back().first));
					wh=lt[d].back().first;
					if (st>=lt[d].back().second){
						st+=lt[d].back().second;
						lt[d].pop_back();
					}
					else {
						d=1-d;
						bb[make_pair(wh,st)]=true;
					}
				}
				else break;
				
			}
			//cout<<st<<" "; 
			printf("%lld ",st);
			lt[0].clear();
			lt[1].clear();
		}
		//cout<<endl;
		printf("\n");
	}
	return 0;
} 
