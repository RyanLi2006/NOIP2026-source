#include<bits/stdc++.h>
using namespace std;
#define int long long
//sub1:直接爆搜！（要加上二分优化一下和防死循环的判断），36分
//sub2:特殊性质C，看一下能走多远、打得过几个就行了，12分
//估分48分
int c,t,n,q,b,y,r,a[500005],x[500005];
struct node{
	int a,x;
}; 
bool operator<(const node &x,const node &y){
	return x.x<y.x;
}
set<node> s;
void solve1(){
	for(int i=1;i<=n;i++){
		if(x[i]>y+r||a[i]>b){
			printf("%lld ",b);
			return;
		}
		b+=a[i];
	}
	printf("%lld ",b);
}
void init(){
	s.clear();
	for(int i=1;i<=n;i++)
		s.insert({a[i],x[i]});
}
void solve2(){
	init();
	bool side=1;
	int cnt=0;
	//连续战败两次意味着死循环了，cnt记录一下 
	while(r>0){
		node cur={b,y};
		if(side){
			auto it=s.lower_bound(cur);
			if(it==s.end()||it->x-y>r){
				printf("%lld ",b);
				return;
			}
			if(it->a>b){
				//打不过/(ㄒoㄒ)/~~ 
				cnt++;
				side=0;
			}else{
				//打得过(*^_^*) 
				cnt=0;
				b+=it->a;
				s.erase(it);
			}
			r-=(it->x-y);
			y=it->x;
		}else{
			auto it=s.lower_bound(cur);
			if(it==s.begin()){
				printf("%lld ",b);
				return;
			}
			it--;
			if(y-it->x>r){
				printf("%lld ",b);
				return;
			}
			if(it->a>b){
				//打不过/(ㄒoㄒ)/~~ 
				cnt++;
				side=1;
			}else{
				//打得过(*^_^*) 
				cnt=0;
				b+=it->a;
				s.erase(it);
			}
			r-=(y-it->x);
			y=it->x;
		}
		if(cnt>=2){
			//死循环(╯▔皿▔)╯ 
			printf("%lld ",b);
			return;
		}
	}
	printf("%lld ",b);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);
			if(15<=c&&c<=17)solve1();
			else solve2();
		}
		printf("\n");
	}
	return 0;
}
