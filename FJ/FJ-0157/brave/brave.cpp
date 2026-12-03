#include<bits/stdc++.h>
using namespace std;
#define maxn 500010
#define ll long long
#define db double
#define maxb 24
ll s[maxn], a[maxn], x[maxn];
ll stl[maxn][24], str[maxn][24];
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while(t--){
		int n, q;
		scanf("%d%d", &n, &q);
		for(int i=1;i<=n;i++){
			scanf("%lld", &a[i]);
			s[i] = s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			scanf("%lld", &x[i]);
		}
		for(int i=0;i<=n;i++){
			if(i!=n) str[i][0] = a[i+1];
			if(i!=0) stl[i][0] = a[i];
		}
		for(int j=1;j<maxb;j++){
			for(int i=0;i<=n;i++){
				if(i+(1<<j) <= n){
					if(str[i][j-1]+s[i+(1<<(j-1))]-s[i] >= str[i+(1<<(j-1))][j-1]){
						str[i][j] = str[i][j-1];
					}
					else{
						str[i][j] = str[i+(1<<(j-1))][j-1]-s[i+(1<<(j-1))]+s[i];
					}
				}
				if(i-(1<<j)>=0){
					if(stl[i][j-1]+s[i]-s[i-(1<<(j-1))] >= stl[i-(1<<(j-1))][j-1]){
						stl[i][j] = stl[i][j-1];
					}
					else{
						stl[i][j] = stl[i-(1<<(j-1))][j-1]-s[i]+s[i-(1<<(j-1))];
					}
				}
			}
		}
		ll b, y, ti;
		while(q--){
			scanf("%lld%lld%lld", &b, &y, &ti);
			//找到当前坐标 
			ll l = 1, r = n, mid, k = 0, ans;
			while(l<=r){
				mid = l+((r-l)>>1);
//				cout<<mid<<" ";
				if(x[mid]<y){
					k = mid;
					l = mid+1;
				}
				else{
					r = mid-1;
				}
			}
			//走到k+1面前
			if(ti<x[r+1]-y){
				cout<<b<<" ";
				continue;
			} 
			ti-=x[r+1]-y-1;
			y = x[r+1]-1;
			int lk = k, rk = k, llk = -1, lrk = -1;
			bool flag = true; // 1右0左
			while(ti>0){
				ll tk, tb=b;
				if(flag){  //右走 
					//找到当前能走的最右:
					tk = rk;
					for(int i=maxb-1;i>=0;i--){
						if(tk+(1<<i) > n) continue;
						if(str[tk][i] <= tb){  //能走 
							tb+=s[tk+(1<<i)]-s[tk];
							tk = tk+(1<<i);
//							cout<<tk<<" "<<tb<<endl;
						}
					} 
					//ti能走到哪?
					l = rk+1, r = tk, ans = rk;
					while(l<=r){
						mid = l+((r-l)>>1);
						if(x[mid]-y <= ti){
							ans = mid;
//							cout<<ans<<" ";
							l = mid+1;
						}
						else{
							r = mid-1;
						}
					} 
					if(ans == n || ans!=tk){  //走完了或者走不动了 
						if(ans != rk) b+=s[ans]-s[rk];
						break;
					}
					//撞墙 
					if(tk == lrk){  //撞过这堵墙 
						break;
					}
					b+=s[ans]-s[rk];
					lrk = rk = tk;
					ti -= x[tk+1]-y+1;
					y = x[tk+1]-1;
					flag = !flag;
//					cout<<"撞"<<" "<<y<<" "<<ti<<endl; 
				}
				else{  //左走 
					tk = lk;
					for(int i=maxb-1;i>=0;i--){
						if(tk-(1<<i) < 0) continue;
//						cout<<stl[tk][i]<<' '<<tb<<endl;
						if(stl[tk][i] <= tb){  //能走 
							tb += s[tk]-s[tk-(1<<i)];
							tk -= (1<<i);
//							cout<<tk<<endl;
						}
					}
//					cout<<endl;
					//ti能走到哪?
					l = tk+1, r = lk, ans = lk+1;
					while(l<=r){
//						cout<<l<<" "<<r<<endl;
						mid = l+((r-l)>>1);
						if(y-x[mid] <= ti){
							ans = mid;
							r = mid-1;
						}
						else{
							l = mid+1;
						}
					}
					if(ans == 1 || ans != tk+1){  //走完或走不动 
						if(ans != lk+1) b+=s[lk]-s[ans-1];
						break;
					}
					//撞墙
					if(llk == tk){
						break;
					}
					b+=s[lk]-s[ans-1];
					llk = lk = tk;
					ti -= y-x[lk]+1;
					y = x[lk]+1;
					flag = !flag; 
//					cout<<"撞"<<" "<<y<<" "<<ti<<endl; 
				}
			} 
			cout<<b<<" ";
		}
		cout<<endl;	
	}
	return 0;
}
//0 1
//6 6
//30 30 8 1 2 30
//-6 -4 -2 0 2 4
//1 1 8
//1 1 9
//1 1 10
//1 1 1000
//1 1 1000
//2 1 1000
