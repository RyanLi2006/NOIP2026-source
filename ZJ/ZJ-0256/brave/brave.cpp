#include<bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll>
using namespace std;
constexpr ll N=5e5+5,inf=1e18;
ll wk,T,n,m,a[N],x[N],pre[N],st1[20][N],st2[20][N];
signed main(){
    ios::sync_with_stdio(0),cout.tie(0),cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>wk>>T;
    while(T--){
    	cin>>n>>m;
    	for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i],st1[0][i]=a[i],st2[0][i]=a[i];
    	for(int i=1;i<=n;i++) cin>>x[i];x[n+1]=inf;x[0]=-inf;
    	for(int i=1;i<=19;i++){
    		for(int j=1;j+(1<<i)-1<=n;j++){
    			ll A=st1[i-1][j],B=st1[i-1][j+(1<<i-1)],sum=pre[j+(1<<i-1)-1]-pre[j-1];
    			if(A+sum<B) st1[i][j]=B-sum;
    			else st1[i][j]=A;
			}
		}
		for(int i=1;i<=19;i++){
			for(int j=n;j-(1<<i)+1>=1;j--){
				ll A=st2[i-1][j],B=st2[i-1][j-(1<<i-1)],sum=pre[j]-pre[j-(1<<i-1)];
				if(A+sum<B) st2[i][j]=B-sum;
				else st2[i][j]=A;
			}
		}
//		cout<<st2[1][2]<<"\n";
		while(m--){
			ll b,y,r;cin>>b>>y>>r;
			ll t=lower_bound(x+1,x+2+n,y)-x;
			if(y>x[n]) r=-1;
//			cout<<"!!!"<<r<<" "<<t<<" "<<x[t]<<" "<<y<<" ";
			r-=x[t]-y;y=t;
			int L=y-1,R=y,fx=1;
//			cout<<r<<"\n";
			while(r>=0){
//				cout<<m<<" "<<y<<" "<<L<<" "<<R<<" "<<r<<"\n";
				if(a[R]>b && a[L]>b) break;
				if(fx==1){
					for(int i=19;i>=0;i--){
						if(y+(1<<i)<=n+1 && x[y+(1<<i)-1]-x[y]<=r && b>=st1[i][y]){
							r-=x[y+(1<<i)]-x[y];
							b+=pre[y+(1<<i)-1]-pre[y-1];
							y+=(1<<i);
						}
					}
					R=y;
					if(R==n+1) break;
					fx=-1;
					r-=x[y]-x[L];y=L;
				}else{
					for(int i=19;i>=0;i--){
						if(y-(1<<i)>=0 && x[y]-x[y-(1<<i)+1]<=r && b>=st2[i][y]){
							r-=x[y]-x[y-(1<<i)];
							b+=pre[y]-pre[y-(1<<i)];
							y-=(1<<i);
						}
					}
					L=y;
					if(L==0) break;
					fx=1;
					r-=x[R]-x[y];y=R;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
    return 0;
}
/*
直接nq模拟，每次至少杀掉一个魔物
应该考虑转向点，不会特别多？感觉不超过log个
因为每次如果碰到a转向，再转向那么转向两次值至少乘2所以不会转向超过2log次
那就考虑模拟这个过程
转向的条件是xi加上这些

用倍增来记录一个区间$[l,r]$最小开头要进入多大的攻击力才可以全部吃完
那就会一种三log的做法了，倍增无法O(1)合并啊

是否可以不用二分，直接类似于倍增lca的去做，好像就是双log了
哦忘记考虑时间了，但是也是简单的
*/