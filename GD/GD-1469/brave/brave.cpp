#include<bits/stdc++.h>
#define elif else if
#define ll long long
using namespace std;
const ll N=5e5+100,INF=1e9+10;
ll c,t,n,q,a[N],x[N],b,y,r;
ll att[N],sum[N],maxx;
void input(){
	maxx=0;
	cin>>n>>q;
	for(ll i=1;i<=n;i++) cin>>a[i],maxx=max(maxx,a[i]);
	for(ll i=1;i<=n;i++) cin>>x[i],x[i]+=INF;
}
void solve(){
	cin>>c>>t;
	if(c>14&&c<18){
		while(t--){
			input();
			for(ll i=1;i<=n;i++){
				sum[i]=sum[i-1]+a[i];
				att[i]=max(att[i-1],a[i]-sum[i-1]);
			}
			while(q--){
				cin>>b>>y>>r;
				y+=INF;
				ll L=0,R=min(r,n);
				while(L<R){
					ll mid=L+R+1>>1;
					if(b>=att[mid]) L=mid;
					else R=mid-1;
				}
				cout<<b+sum[L]<<' ';
			}
			cout<<endl;
		}
	}
	else{
		while(t--){
			input();
			for(ll i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
			while(q--){
				cin>>b>>y>>r;
				y+=INF;
				if(y>x[n]){
					cout<<b<<' ';
					continue;
				}
				ll lt,rt,op=1,fail=0;//待挑战左 / 右端点，方向（1右-1左），失败次数 
				for(ll i=1;i<=n;i++) if(x[i]>y){
					lt=i-1,rt=i;
					break;
				}
//				cout<<lt<<' '<<rt<<endl;
				while((lt>=1||op==1)&&(rt<=n||op==-1)&&fail<2&&r>0){
					if(b>=maxx){
						if(op==1){
							ll L=rt-1,R=n;
							while(L<R){
								ll mid=L+R+1>>1;
								if(x[mid]-y>r) R=mid-1;
								else L=mid;
							}
							b+=sum[L]-sum[rt-1];
						}
						else{
							ll L=1,R=lt+1;
							while(L<R){
								ll mid=L+R>>1;
								if(y-x[mid]>r) L=mid+1;
								else R=mid;
							}
							b+=sum[lt]-sum[L-1];
						}
						break;
					}
					if(op==1){
						if(abs(x[rt]-y)>r) r=0;
						elif(a[rt]<=b) r-=abs(x[rt]-y),b+=a[rt],y=x[rt++],fail=0;
						else r-=abs(x[rt]-y),y=x[rt],fail++,op=-1;
					}
					else{
						if(abs(x[lt]-y)>r) r=0;
						elif(a[lt]<=b) r-=abs(x[lt]-y),b+=a[lt],y=x[lt--],fail=0;
						else r-=abs(x[lt]-y),y=x[lt],fail++,op=1;
					}
				}
				cout<<b<<' ';
			}
			cout<<endl;
		}
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	solve();
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
