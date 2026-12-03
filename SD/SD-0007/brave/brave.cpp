#include <bits/stdc++.h>
#define int long long
#define FAST ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
using namespace std;
/*
by qqqaaazzz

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

未命名6.exe < brave2.in > 1.out


*/
int n,q;
int a[500010],x[500010];
const int inf = 100000000000000000;//1e17
int sum[500010];
int nxt[22][500010];
int prv[22][500010];

//int query1(int pos,int xue){
//	xue-=sum[pos];
//	for(int i=pos;i<=n+1;i++){
//		if(xue>=a[i]-sum[i]);
//		else return i;//在 i 被卡住了 
//	}
//	
//	int cur=0;
//	while(cur>=0){
//		if(nxt[pos][cur]<=xue){
//			pos+=(1<<cur);
//			++cur;
//		}
//		else --cur;
//	}
//	
//	return pos;
//}

int query1(int pos,int xue){
	xue-=sum[pos-1];
	int cur=0;
	int yun=0;
	while(cur>=0){
		++yun;
		if(nxt[cur][pos]<=xue){
			pos+=(1<<cur);
			++cur;
		}
		else --cur;
	}
//	cout<<yun<<"*\n";
	return pos;
	
//	cout<<xue<<"^";
	for(int i=pos;i<=n+1;i++){
		if(xue-sum[pos-1]+sum[i-1]>=a[i]);
		else return i;//在 i 被卡住了 
	}
	cout<<"*\n";
//	cout<<"^\n";
//	return pos;
}
int query2(int pos,int xue){
	xue+=sum[pos];
//	int E=0;
//	for(int i=pos;i>=0;i--){
//		if(xue+sum[pos]-sum[i]>=a[i]);
//		else{
//			return i;
////			E=i;
////			break;
//		}
//	}
	
	int cur=0;
	while(cur>=0){
		if(prv[cur][pos]<=xue){
			pos-=(1<<cur);
			++cur;
		}
		else --cur;
	}
//	cout<<pos<<"?\n";
//	cout<<E<<" "<<pos<<")\n";
	return pos;
}
inline int qsum(int r){
	int res=0;
	int G=upper_bound(x+1,x+n+1,r)-x-1;
//	for(int i=1;i<=n;i++)if(x[i]<=r)res+=a[i];
	return sum[G];
}
inline int kl(int l,int r){
	if(l>r)return 0;
	return qsum(r)-qsum(l-1);
//	int res=0;
//	for(int i=1;i<=n;i++)if(x[i]>=l&&x[i]<=r)res+=a[i];
//	return res;
}

void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++)cin>>x[i];
	x[n+1]=inf;
	x[0]=-inf;
	a[0]=a[n+1]=inf;
	for(int i=0;i<=n+1;i++){
		sum[i]=(i==0?0:sum[i-1])+a[i];
	}
//	for(int i=0;i<=n+1;i++)cout<<sum[i]<<" ";
//	cout<<"!\n";
	
	for(int i=0;i<=n+1;i++){
		prv[0][i]=a[i]+sum[i];
		nxt[0][i]=a[i]-(i?sum[i-1]:0);
	}
	for(int j=1;j<=20;j++){
		for(int i=0;i<=n+1;i++){
			prv[j][i]=prv[j-1][i];
			nxt[j][i]=nxt[j-1][i];
			if(i-(1<<(j-1))>=0)prv[j][i]=max(prv[j][i],prv[j-1][i-(1<<(j-1))]);
			if(i+(1<<(j-1))<=n+1)nxt[j][i]=max(nxt[j][i],nxt[j-1][i+(1<<(j-1))]);
		}
	}
//	cout<<prv[1][1]<<"!\n";
//	return;
	
//	cout<<x[0]<<" "<<x[n+1]<<"!\n";
//	return;
	while(q--){
//		if(q%10000==0)cerr<<q<<"\n";
		int b,y,r;
		cin>>b>>y>>r;
		//时间限制是 r，位置是 y，攻击是 b
		int R=lower_bound(x+1,x+n+1,y)-x;
		int L=R-1;
		int op=1;
		
		vector<int>all;
		while(1){
			if(op==1){
				int rc=query1(R,b);
				if(y+r<x[rc]){
					//结算。
					b+=kl(x[R],y+r);
//					b+=qsum(y+r)-qsum(x[R]-1);
					break;
				}
				//撞了
				all.push_back(sum[rc-1]-sum[R-1]);
				b+=all.back();
				r-=(x[rc]-y);
				y=x[rc];
				op=0;
//				if(R==rc&&been)break;
				R=rc;
			}
			else{
				int rc=query2(L,b);
				if(y-r>x[rc]){
					b+=kl(y-r,x[L]);
//					b+=qsum(x[L])-qsum(y-r-1);
					break;
				}
				all.push_back(sum[L]-sum[rc]);
//				all.push_back(qsum(x[rc]+1,x[L]));
				b+=all.back();
				r-=(y-x[rc]);
				y=x[rc];
				op=1;
//				if(L==rc&&been)break;
				L=rc;
			}
			if(all.size()>=2&&all[all.size()-1]==0&&all[all.size()-2]==0)break;
		}
//		cout<<all.size()<<"!\n";
		cout<<b<<" \n"[q==0];
	}
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	FAST;
	int c,t;
	cin>>c>>t;
	while(t--)solve(); 
	return 0;
}

