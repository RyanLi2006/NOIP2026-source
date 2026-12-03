#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+10,INF = 1e18;
int n,cq,a[N],x[N];

int getpos(int y){ //给出坐标，返回最后一个坐标小于y的下标 
	int l=0,r=n+1;
	int mid = (l+r)/2,ans = 0;
	while(l<=r){
		if(x[mid]<y) ans = mid,l = mid+1;
		else r = mid-1;
		mid = (l+r)/2;
	}
	return ans;
}
int getd(int l,int r){ //给出坐标求距离/时间 
	return abs(l-r);
}
namespace PTS28{
	void brute(){
		cin>>n>>cq;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[0] = -INF,x[n+1] = INF;
		
		while(cq--){
			int b,y,r;
			cin>>b>>y>>r;
			//二分找起始点的两个指针 
			int p = getpos(y);
			int q = p+1;
			bool d = true; //方向，向右为1 
			int tot = 0; //碰壁计数器 
			//边界：左边到0，右边到n+1 
			while(true){
				//当前坐标为y 攻击力为b 剩余时间为r 寻找下一个目标
				int nxt = 0;
				if(d){
					if(q==n+1) break;
					nxt = q;
				} 
				else{
					if(p==0) break;
					nxt = p;
				}
				int t = getd(y,x[nxt]);
				if(t>r) break; //限制1：时间限制
				r -= t;
				y = x[nxt];
				//战斗
				if(b>=a[nxt]){ //限制2：数值限制 
					b+=a[nxt];
					if(d) q++;
					else p--;
					tot = 0;
				}
				else{
					d = !d;
					tot++;
				}
				if(tot>=2) break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}
namespace SPB{
	int prea[N];
	
	void solve(){
		cin>>n>>cq;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[0] = -INF,x[n+1] = INF;
		
		for(int i=1;i<=n;i++) prea[i] = prea[i-1]+a[i];
		while(cq--){
			int b,y,r;
			cin>>b>>y>>r;
			int p = getpos(y);
			int q = p+1;
			bool d = true;
			int tot = 0;
			while(true){
				int nxt = 0;
				if(d){
					if(q==n+1) break;
					nxt = q;
				} 
				else{
					if(p==0) break;
					nxt = p;
				}
				int t = getd(y,x[nxt]);
				if(t>r) break;
				r -= t;
				y = x[nxt];
				if(b>=a[nxt]){
					b+=a[nxt];
					if(d) q++;
					else p--;
					tot = 0;
					
					if(b>=30){ //一键清图 
						if(d){
							int mxpos = y+r+1ll;
							int mxid = getpos(mxpos);
							b += prea[mxid] - prea[nxt];
						}
						else{
							int mnpos = y-r;
							int mnid = getpos(mnpos)+1;
							b += prea[nxt-1] - prea[mnid-1];
						}
						break;
					}
				}
				else{
					d = !d;
					tot++;
				}
				if(tot>=2) break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}
namespace SPC{
	int prea[N],xa[N]; //xa限制数组，假设之前全部可以通过，要通过该处所需要的最小初值 
	
	int getid(int b){ //给出b，找到xa限制数组上最后一个位置id使得 b>=xa[id]
		int l=0,r=n;
		int mid = (l+r)/2,ans = 0;
		while(l<=r){
			if(b>=xa[mid]) ans = mid,l = mid+1;
			else r = mid-1;
			mid = (l+r)/2;
		} 
		return ans;
	}
	void solve(){
		cin>>n>>cq;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[0] = -INF,x[n+1] = INF;
		
		for(int i=1;i<=n;i++) prea[i] = prea[i-1]+a[i];
		for(int i=1;i<=n;i++) xa[i] = a[i]-prea[i-1];
		for(int i=2;i<=n;i++) xa[i] = max(xa[i],xa[i-1]);
		xa[0] = -INF;
		
		while(cq--){
			int b,y,r;
			cin>>b>>y>>r;
			
			int mx1 = getpos(y+r+1ll);
			int mx2 = getid(b);
			int mx = min(mx1,mx2);
			b += prea[mx];
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		if(c==1 || (4<=c && c<=9)) PTS28::brute();
		else if(c==3 || (10<=c && c<=12)) SPB::solve();
		else if(15<=c && c<=17) SPC::solve();
	}
	return 0;
}
