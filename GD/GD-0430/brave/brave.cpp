#include<bits/stdc++.h>
#define int long long 
#define LOCAL 0
#define ONLINE 1
using namespace std;
const int N=5e5+10,Y=1e9+10;
int C,T,n,q;

namespace sl1{
	/*
	模拟优化问题
	快速跳跃，预处理，离线 
	O(nlgn) 
	
	*/
	int a[N],x[N],_a[N];
	struct Q{
		int b,y,r,id;
	}qq[N]; 
	void solve(){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],_a[i]=_a[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-Y,x[n+1]=Y;
		for(int i=1;i<=q;i++){
			cin>>qq[i].b>>qq[i].y>>qq[i].r ;
			qq[i].id =i;
		}
		for(int i=1;i<=q;i++){
			bool opr=1;
			int l=qq[i].y ,r=qq[i].y ,t=qq[i].r ,b=qq[i].b ,y=qq[i].y ;
			l=lower_bound(x,x+2+n,l)-x-1;
			r=lower_bound(x,x+2+n,r)-x;
			while(t>=0){
				if(a[l]>b&&a[r]>b)break;
				if(opr){
					while(r<=n&&a[r]<=b&&t>=x[r]-y)b+=a[r],t-=x[r]-y,y=x[r],r++;
					if(t<x[r]-y||r==n+1)break;
					opr=0;
				}else {
					while(l>=1&&a[l]<=b&&t>=y-x[l])b+=a[l],t-=y-x[l],y=x[l],l--;
					if(t<y-x[l]||l==0)break;
					opr=1;
				}
			}
			cout<<b;
			if(i<q)cout<<' ';
			else cout<<'\n';
		}
	}
}
namespace sl2{
	int a[N],x[N],_a[N],str[N][20],stl[N][20],lg[N],ans[N];
	struct Q{
		int b,y,r,id;
	}qq[N]; 
	/*
	1.一个点不能访问两遍
	2.可以Olgn查找边界（攻击边界，时间边界） 
	3.答案为统治区间和
	4. 回归原点才可进行下步转移 
	*/
	inline int get_mxr(int l,int r){
		int k=lg[r-l+1];
		return max(str[l][k],str[r-(1<<k)+1][k]);
	}
	inline int get_mxl(int l,int r){
		int k=lg[r-l+1];
		return max(stl[l][k],stl[r-(1<<k)+1][k]);
	}
	inline void init(){
		for(int i=0;i<=n+1;i++)str[i][0]=a[i]-_a[i-1],stl[i][0]=a[i]+_a[i];
		for(int i=2;i<=N;i++)lg[i]=lg[i>>1]+1;
		for(int i=1;i<=lg[n+10];i++){
			for(int j=0;j+(1<<i)-1<=n+2;j++){
				str[j][i]=max(str[j][i-1],str[j+(1<<(i-1))][i-1]);
				stl[j][i]=max(stl[j][i-1],stl[j+(1<<(i-1))][i-1]);
			//	cout<<"st"<<str[j][i]<<' '<<' '<<stl[j][i]<<'\n'; 
			}
		}
	}
	void solve(){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],_a[i]=_a[i-1]+a[i];
		_a[0]=0,_a[n+1]=_a[n];
		init();
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-Y,x[n+1]=Y; 
		for(int i=1;i<=q;i++){
			cin>>qq[i].b>>qq[i].y>>qq[i].r ;
			qq[i].id =i;
		}
//		for(int i=0;i<=n+1;i++)cout<<get_mxr(i,i)<<' ';cout<<'\n';
//		for(int i=0;i<=n+1;i++)cout<<get_mxl(i,i)<<' ';cout<<'\n';
//		for(int i=0;i<=n+1;i++)cout<<_a[i]<<' ';cout<<'\n';
		for(int i=1;i<=q;i++){
			int rr=lower_bound(x,x+2+n,qq[i].y )-x-1,ll=rr+1,t=qq[i].r ,y=qq[i].y,b=qq[i].b  ;
		//	cout<<ll<<' '<<rr<<'\n';
			bool opt=1;
			while(t>0){
				if(a[ll-1]>b&&a[rr+1]>b)break;
				if(opt){
					if(rr==n+1)break;
					int l=rr,r=n+2,p=rr;
					while(l<=r){
						int mid=l+r>>1;
					//	cout<<"g"<<rr<<" "<<mid<<get_mxr(rr,mid)<<'\n';
						if(mid<=n+1&&get_mxr(rr,mid)+_a[rr]<=b)l=mid+1,p=mid;
						else r=mid-1;
					}
				
					int tp=upper_bound(x,x+n+2,y+t)-x-1;
				//	cout<<"c"<<b<<' '<<ll<<' '<<rr<<' '<<tp<<' '<<p<<' '<<'\n';
					if(tp<=p){
						rr=tp;
						break;
					}
					rr=p;
					if(p==n+1)break;
					t-=x[p+1]-y;
					y=x[p+1];
					b=qq[i].b +_a[rr]-_a[ll-1];
					opt=0;
				}else{
					if(ll==0)break;
					int l=0,r=ll,p=ll;
					while(l<=r){
						int mid=l+r>>1;
						if(mid>=0&&get_mxl(mid,ll)<=b+_a[ll-1])l=mid+1,p=mid;
						else r=mid-1;
					}
					int tp=lower_bound(x,x+n+2,y-t)-x;
				//	cout<<"cl"<<' '<<p<<' '<<tp<<'\n';
					if(tp>=p){
						ll=tp;
						break;
					}
					ll=p;
					if(p==0)break;
					t-=y-x[p-1];
					y=x[p-1];
					b=qq[i].b +_a[rr]-_a[ll-1];
					opt=1;
				}
			}
		//	cout<<ll<<' '<<rr<<' '<<b<<'\n'; 
			b=qq[i].b +_a[rr]-_a[ll-1];
			ans[qq[i].id ]=b;
		}
		for(int i=1;i<=q;i++)cout<<ans[i]<<' ';cout<<'\n';
	}
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	#if LOCAL 
	freopen("in.txt","r",stdin);
	freopen("out.txt","w",stdout);
	#endif
	#if ONLINE 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	#endif
	cin>>C>>T;
	if(C<=10)while(T--)sl1::solve();
	else while(T--)sl2::solve();
}
