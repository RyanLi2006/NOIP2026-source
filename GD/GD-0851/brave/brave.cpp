#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pairll;
const int MAXN = 5e5+5;
int c,t,n,Q;
pair<ll,ll> a[MAXN],s[MAXN];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	cin.tie(0);
	//第一种暴力 小数据点 没有优化时间 c=1 4 5 6 7 8 9 ,备选2 3 
		while(t--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].first);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].second);
		}
			while(Q--){
			queue<pair<ll ,ll > >q;
			stack<pair<ll ,ll > >s;
			ll b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
				for(int i=1;i<=n;i++){
					if(a[i].second<y){
						s.push(a[i]);
					}
					else{
						q.push(a[i]);
					}
				}
				bool dir = true;
				bool defeat =false;
				while(1){
					pairll p;
					if(dir){
						if(!q.empty()){
							p=q.front();		
						}
						else{
							printf("%lld ",b);
							break;
						}
					}
					else{
						if(!s.empty()){
							p=s.top();		
						}
						else{
							printf("%lld ",b);
							break;
						}
					}
					r-=abs(p.second-y);
					y=p.second;
					if(r<0){
						printf("%lld ",b);
						break;
					}
					if(b>=p.first){
						defeat = false;
						b+=p.first;
						if(dir){
							q.pop();
						}
						else{
							s.pop();
						}
					}
					else{
						if(defeat){
							printf("%lld ",b);
							break;
						}
						else{
							defeat = true;
							dir=dir^1;
						}
					}
				}
			}
			printf("\n");
		}
	return 0;
}
