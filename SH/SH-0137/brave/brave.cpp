#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
#define down(i,a,b) for(int (i)=(a);(i)>=(b);(i)--)
typedef long long ll;
typedef unsigned long long ull;
void file(){
	 freopen("brave.in","r",stdin);
	 freopen("brave.out","w",stdout);
}
const ll N=500009;
ll n,q,c,T;
struct Monsters{
	ll x,a;
	bool operator<(const Monsters&p)const{
		return x<p.x;
	}
}monster[N];
void init(){
	
}//多测不清空，爆零两行泪 
void input(){
	scanf("%lld%lld",&n,&q);
	rep(i,2,n+1)scanf("%lld",&monster[i].a);
	rep(i,2,n+1)scanf("%lld",&monster[i].x);
	monster[1]=(Monsters){-2e15,0};
	monster[n+2]=(Monsters){2e15,0};
}
void solveBF(){
	rep(i,1,q){
		ll b,y,t;
		scanf("%lld%lld%lld",&b,&y,&t);
		ll pos;
		if(n<=6)rep(i,2,n+2)if(monster[i].x>y){pos=i; break;}
		pos=upper_bound(monster+1,monster+1+n+2,(Monsters){y,0})-monster;
		ll l=pos-1,r=pos;
		while(1){
			ll ed=0;
			while(r<=n+2){
				ll cost=monster[r].x-y;
				if(t<cost){ed=1; break;}
				t-=cost;
				y=monster[r].x;
				if(b>=monster[r].a){
					b+=monster[r].a;
					r++;
				}
				else break;
			}
			if(ed)break;
			if(t<=0)break;
			while(l>=1){
				ll cost=y-monster[l].x;
				if(t<cost){ed=1; break;}
				t-=cost;
				y=monster[l].x;
				if(b>=monster[l].a){
					b+=monster[l].a;
					l--;
				}
				else break;
			}
			if(ed)break;
			if(t<0)break;
			if(b<monster[r].a&&b<monster[l].a)break;
		}
		if(i!=q)printf("%lld ",b);
		else printf("%lld",b);
	}
	printf("\n");
}
ll mx[N],sum[N];
void solve_start_from_first(){
	mx[0]=-1e15; sum[0]=0;
	rep(i,1,n+2)mx[i]=max(mx[i-1],monster[i].a),sum[i]=sum[i-1]+monster[i].a;
	rep(i,1,q){
		ll b,y,t,bp;
		scanf("%lld%lld%lld",&b,&y,&t);
		bp=b;
		ll ans1=0;
		ll pos=0;
		while(pos<=n+2){
			ll posp=pos;
			pos=upper_bound(mx+1,mx+1+n+2,b)-(mx+1);
			b+=sum[pos]-sum[posp];
			if(b<monster[pos+1].a)break;
			if(b>=mx[n+2]){
				b=bp+sum[n+2];
				break;
			}
		}
		ans1=b;
//		cout<<pos<<" "<<ans1<<endl;
		ll ans2=0;
		pos=upper_bound(monster+1,monster+1+n+2,(Monsters){y+t,0})-(monster+1);
		ans2=sum[pos]+bp;		
//		cout<<pos<<" "<<ans2<<endl;
		printf("%lld",min(ans1,ans2));
		if(i<q)printf(" ");
	}
	printf("\n");
}
void solve_start_from_a_certain_point(){
	
}
int main(){
	file();
	cin>>c>>T;
	rep(i,1,T){
		init();
		input();
		if(n<=2000&&q<=2000)
			solveBF();
		else if(15<=c&&c<=17)
			solve_start_from_first();
		else if(18<=c&&c<=19)
			solve_start_from_a_certain_point();
	}
	return 0;
}

