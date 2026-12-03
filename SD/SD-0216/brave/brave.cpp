#include<bits/stdc++.h>
using namespace std;
#define int long long
//long long
const int N=5e5+10;
int a[N],pre[N],x[N],l[N],r[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int c,T;cin>>c>>T;
	int c1=0;
	while(T--){
		c1++;
		int n,q;cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=1;i<=n;i++) cin>>x[i];
//		if(c1==31){
//			cout<<n<<" "<<q<<"\n";
//			for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//			cout<<"\n";
//			for(int i=1;i<=n;i++) cout<<x[i]<<" ";
//			cout<<"\n";
//			while(q--){
//				int b,y,r;cin>>b>>y>>r;
//				cout<<b<<" "<<y<<" "<<r<<"\n";
//			}
//			break;
//		}
		x[n+1]=1e18+10;
		x[0]=-1e18;
		stack<int> sta;
		for(int i=1;i<=n;i++){
			while(!sta.empty()){
				int ll=sta.top();
				if(a[ll]<=pre[i]-pre[ll]) sta.pop();
				else{
//					cout<<ll<<" "<<i<<" "<<pre[ll]<<" "<<pre[i]<<"^^^\n";
					break;
				}
			}
			if(!sta.empty()) l[i]=sta.top();
			sta.push(i);
		}
		while(!sta.empty()) sta.pop();
		for(int i=n;i>=1;i--){
			while(!sta.empty()){
				int rr=sta.top();
				if(a[rr]<=pre[rr-1]-pre[i-1]) sta.pop();
				else break;
			}
			if(!sta.empty()) r[i]=sta.top();
			else r[i]=n+1;
			sta.push(i);
		}
//		for(int i=1;i<=n;i++){
//			cout<<l[i]<<" ";
//		}
//		cout<<"\n";
//		for(int i=1;i<=n;i++) cout<<r[i]<<" ";
//		cout<<"\n**********\n";
//cout<<c1<<"***";
		while(q--){
			long long b,y,lst;cin>>b>>y>>lst;
			int p1=upper_bound(x+1,x+n+1+1,y)-x;
			int p0=p1-1;
			if(n<=2000){
				int tg1=0,flg=1;
				while(p1<=n){
					if(flg){
						if(b>=a[p1]&&(x[p1]-y)<=lst) b+=a[p1],lst-=x[p1]-y,y=x[p1],p1++,tg1=0;
						else{
							if(tg1) break;
							lst-=x[p1]-y;
							y=x[p1];
							flg=0,tg1=1;
						}
					}
					else{
						if(p0<=0) break;
						if(b>=a[p0]&&(y-x[p0])<=lst) b+=a[p0],lst-=y-x[p0],y=x[p0],p0--,tg1=0;
						else{
							if(tg1) break;
							lst-=y-x[p0];
							y=x[p0];
							flg=1,tg1=1;
						}
					}
				}
				cout<<b<<" ";
				continue;
			}
				
			int flg=-1;//右 
//				cout<<p0<<" "<<p1<<" "<<a[p1]<<"~~~~~";
			if(p1<=n&&x[p1]-y>lst){
				cout<<b<<" ";continue;
			}
			if(p1>n||x[p1]-y<=lst&&b>=a[p1]){
				if(p1<=n) b+=a[p1],lst-=(x[p1]-y);
				flg=1,p0=p1,y=x[p0];
			}
			else lst-=(x[p1]-y),y=x[p1];
//			cout<<lst<<"&&&";
			if(flg==-1&&(p0<=0&&lst>=0||y-x[p0]<=lst&&b>=a[p0])){
				if(p0>0) b+=a[p0],lst-=(y-x[p0]);
				flg=0,p1=p0,y=x[p1];
			}
			if(flg==-1){
				cout<<b<<" ";continue;
			}
//			cout<<p0<<" "<<p1<<" "<<lst<<" "<<b<<" "<<y<<"+++";
			if(p1>n||(!flg&&p0<=0)){
				cout<<b<<" ";continue;
			}
			//注意边界情况 注意p0p1初始化！
			int tg=0;
			while(1){
				
//			cout<<p0<<" "<<p1<<" "<<lst<<" "<<b<<" "<<y<<"+++";
//cout<<p0<<" "<<p1<<" "<<b<<"!!!";
				if(flg){
					if(r[p1]>n||a[r[p1]]<=b+pre[r[p1]-1]-pre[p1]){//畅通无阻
						if(r[p1]>n||x[r[p1]]-y>lst){
							int pp=upper_bound(x+1,x+n+1,y+lst)-x-1;
							if(pp>=p1) b+=pre[pp]-pre[p1];
//							cout<<y<<" "<<pp<<"x";
							break;
							//二分,完成 
						}
						else{
//							if(x[r[p1]]>100000000000000000) cout<<r[p1]<<" "<<x[r[p1]]<<"***";
							lst-=(x[r[p1]]-y),y=x[r[p1]],b+=pre[r[p1]]-pre[p1],p1=r[p1];
						}
						tg=0;
					}
					else{
						lst-=(x[r[p1]]-y);
						y=x[r[p1]];
//						p1=r[p1];
						if(tg) break;
						tg=1,flg=0;
					}
				}
				else{
					if(l[p0]<=0||a[l[p0]]<=b+pre[p0-1]-pre[l[p0]]){
						if(l[p0]<=0||y-x[l[p0]]>lst){
							int pp=lower_bound(x+1,x+n+1,y-lst)-x;
							if(p0>=pp) b+=pre[p0-1]-pre[pp-1];
//							cout<<p0<<"***"<<pp<<" "<<y<<"y";
							break;
							//向左二分，完成 
						}
						else{
//							if(x[l[p0]]>10000000000000000) cout<<l[p0]<<" "<<x[l[p0]]<<"*****";
//							if(p0==)
							lst-=(y-x[l[p0]]),y=x[l[p0]],b+=pre[p0-1]-pre[l[p0]-1],p0=l[p0]; 
						}
						tg=0;
					}
					else{
						lst-=(y-x[l[p0]]);
						y=x[l[p0]];
//						p0=l[p0];
						if(tg) break;
						tg=1,flg=1;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
		for(int i=0;i<=n+1;i++) pre[i]=0,x[i]=0,l[i]=0,r[i]=0;
	}
	return 0;
}
/*
典题：
考虑每次询问暴力二分到下个停止点，每再经过一次，r至少翻倍
预处理每个数向左、向右的最大的，和小于2^k的管辖区间
查询时倍增即可在线log^2v
真是2log吗?
其实可以lognlogv，不需预处理，每次暴力二分即可
只需预估下个较高点大小，线段树二分？
二分单调栈？
考虑离线
可以直接考虑预处理每个点向右、左最长覆盖区间，每次暴力向一侧跳，每跳一次翻倍
复杂度1logv
只可能是原先起作用，现在不起作用，因为r>0   !
还有不断往返的情况要特判！否则TLE 
*/
