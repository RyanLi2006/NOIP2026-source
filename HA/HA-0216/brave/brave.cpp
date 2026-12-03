#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f
#define N 500005
template<class T> inline void rd(T& x){
	int f=1;x=0;char k=getchar();
	for(;k<'0'||k>'9';k=getchar())if(k=='-')f=-1;
	for(;'0'<=k&&k<='9';k=getchar())x=x*10+k-'0';
	x*=f; 
}
int c,t;
int a[N],x[N],b[N],y[N],r[N];
bool cmp(pair<int,int> x,pair<int,int> y){
	return x.first<y.first;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	rd(c),rd(t);
	for(int op=1;op<=t;++op){
		int n,q;
		rd(n),rd(q);
		for(int i=1;i<=n;++i){
			rd(a[i]);
		}
		for(int i=1;i<=n;++i){
			rd(x[i]);
		}
		for(int j=1;j<=q;++j){
			vector<pair<int,int>> aj;
			bool dir=1;
			rd(b[j]),rd(y[j]),rd(r[j]);
			for(int i=1;i<=n;++i){
				aj.push_back({x[i],i});
			}
			while(r[j]){
				int shou;
				int R=upper_bound(aj.begin(),aj.end(),make_pair(y[j],INF),cmp)-aj.begin();
				int L=lower_bound(aj.begin(),aj.end(),make_pair(y[j],INF),cmp)-aj.begin()-1;
				if(L>=0&&L<aj.size()&&R>=0&&R<aj.size()&&a[aj[L].second]>b[j]&&a[aj[R].second]>b[j]) break;
				if(dir)shou=R;
				else shou=L;
				if(shou<0||shou>=aj.size())break;
				if(abs(aj[shou].first-y[j])>r[j])break;
				r[j]-=abs(aj[shou].first-y[j]);y[j]=aj[shou].first;
				if(b[j]>=a[aj[shou].second]){
					b[j]+=a[aj[shou].second];
					aj.erase(aj.begin()+shou);
				}
				else dir=!dir;
			}
			if(j!=q)printf("%lld ",b[j]);
			else printf("%lld",b[j]);
		}
		printf("\n");
	}
	return 0;
}
