#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int pre[N],x[N],suf[N],a[N],rx[N]; // 0-x 反面
int mxp[20][N],lg[N],mxs[20][N];
int askmxp(int l,int r){
	int k=lg[r-l+1];
	return max(mxp[k][l],mxp[k][r-(1<<k)+1]);
}
int askmxs(int l,int r){
	int k=lg[r-l+1];
	return max(mxs[k][l],mxs[k][r-(1<<k)+1]);
}
int t; int n,q; 
void work(){
	int b,y,r; cin>>b>>y>>r;
	int LL,RR;
	
//				if(t==124) cout<<b<<" "<<y<<" "<<r<<"\n";
//		return;
	if(y>x[n]){cout<<b; return;} // 起始点右侧没有
	
	int p=upper_bound(x+1,x+n+1,y)-x,ri; // 起始位置，右侧最远点
	
	
	//走不到起始位置
	if(x[p]-y>r){cout<<b; return;}
	
	if(y+r>x[n]) ri=n;
	else ri=upper_bound(x+1,x+n+1,y+r)-x-1;
	int bas=b-pre[p-1];
//		cout<<p<<" ";
	int L=p,R=ri,ans=R+1; // 第一个打不过的
	while(L<=R){
		int mid=L+R>>1;
		int mmx=askmxp(p,mid); // 查询 p,mid 最大值
		if(bas>=mmx) L=mid+1;
		else R=mid-1,ans=mid;
	}
//	cout<<bas<<"\n";
	// ans 是第一个打不过的
	b+=pre[ans-1]-pre[p-1]; // 新增后的 b
	if(ans==ri+1){
		cout<<b;
		return;
	}
	r-=(x[ans]-y)*2; // 回到原地
//		cout<<ans<<"\n";
//		cout<<r<<" "<<b<<"\n";
	RR=ans; // 右侧从 RR 开始算
	
	y=-y; // 反向
	if(y>rx[n]){cout<<b; return;} // 起始点右侧没有
//		cout<<rx[n]<<" ";
	p=upper_bound(rx+1,rx+n+1,y)-rx,ri; // 起始位置，右侧最远点
	
	//走不到起始位置
	if(rx[p]-y>r){cout<<b; return;}
	
//		for(int i=1;i<=n;i++) cout<<rx[i]<<" ";
//		cout<<p<<" ";
	if(y+r>rx[n]) ri=n;
	else ri=upper_bound(rx+1,rx+n+1,y+r)-rx-1;
//		cout<<ri<<" ";
	bas=b-suf[p-1];
	
	L=p,R=ri,ans=R+1; // 第一个打不过的
	while(L<=R){
		int mid=L+R>>1;
		int mmx=askmxs(p,mid); // 查询 p,mid 最大值
		if(bas>=mmx) L=mid+1;
		else R=mid-1,ans=mid;
	}
	// ans 是第一个打不过的
	
	b+=suf[ans-1]-suf[p-1]; // 新增后的 b
	if(ans==ri+1){
		cout<<b;
		return;
	}
	r-=(rx[ans]-y)*2; // 回到原地
	
	
	y=-y;
	
	LL=ans; // 左侧从 LL 开始算
	
//	cout<<LL<<" "<<RR<<"\n"; 
//	cout<<b<<"\n";
	while(1){
		int nll ,nrr;
//				if(t==124) cout<<b<<" "<<y<<" "<<r<<"\n";
//		return;
		if(y>x[n]){cout<<b; return;} // 起始点右侧没有
		
		int p=upper_bound(x+1,x+n+1,y)-x,ri; // 起始位置，右侧最远点
		
		
		//走不到起始位置
		if(x[p]-y>r){cout<<b; return;}
		
		if(y+r>x[n]) ri=n;
		else ri=upper_bound(x+1,x+n+1,y+r)-x-1;
		int bas=b-pre[p-1];
//		cout<<bas<<"\n";
//		cout<<ri<<" ";
		int L=p,R=ri,ans=R+1; // 第一个打不过的
		while(L<=R){
			int mid=L+R>>1;
			int mmx=askmxp(p,mid); // 查询 p,mid 最大值
			if(bas>=mmx) L=mid+1;
			else R=mid-1,ans=mid;
		}
//	cout<<ans<<"\n";
		// ans 是第一个打不过的
		b+=pre[ans-1]-pre[RR-1]; // 新增后的 b
//		cout<<RR<<" ";
		if(ans==ri+1){
			cout<<b;
			return;
		}
		r-=(x[ans]-y)*2; // 回到原地
//		cout<<ans<<"\n";
//		cout<<r<<" "<<b<<"\n";
		
		nrr=ans;
		y=-y; // 反向
		if(y>rx[n]){cout<<b; return;} // 起始点右侧没有
//		cout<<rx[n]<<" ";
		p=upper_bound(rx+1,rx+n+1,y)-rx,ri; // 起始位置，右侧最远点
		
		//走不到起始位置
		if(rx[p]-y>r){cout<<b; return;}
		
//		for(int i=1;i<=n;i++) cout<<rx[i]<<" ";
//		cout<<p<<" ";
		if(y+r>rx[n]) ri=n;
		else ri=upper_bound(rx+1,rx+n+1,y+r)-rx-1;
//		cout<<ri<<" ";
		bas=b-suf[p-1];
		
		L=p,R=ri,ans=R+1; // 第一个打不过的
		while(L<=R){
			int mid=L+R>>1;
			int mmx=askmxs(p,mid); // 查询 p,mid 最大值
			if(bas>=mmx) L=mid+1;
			else R=mid-1,ans=mid;
		}
		// ans 是第一个打不过的
		
		b+=suf[ans-1]-suf[LL-1]; // 新增后的 b
		if(ans==ri+1){
			cout<<b;
			return;
		}
		r-=(rx[ans]-y)*2; // 回到原地
		nll=ans;
		
		y=-y;
		if(nll=LL&&nrr==RR){
			cout<<b; return;
		}
		LL=nll,RR=nrr;
//		cout<<LL<<" "<<RR<<"\n";
	}

}
void sol(){
	cin>>n>>q;
	
	for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i]; //前缀和
	for(int i=1;i<=n;i++) suf[i]=suf[i-1]+a[n+1-i]; // 倒序前缀和
	for(int i=1;i<=n;i++) cin>>x[i],rx[n+1-i]=-x[i]; // 倒序坐标
//	if(t==124){
//		cout<<n<<" "<<q<<"\n";
//		for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//		cout<<"\n";
//		for(int i=1;i<=n;i++) cout<<x[i]<<" ";
//		cout<<"\n";
//	}
	
	for(int i=1;i<=n;i++)
		mxp[0][i]=pre[i]-2*pre[i-1],
		mxs[0][i]=suf[i]-2*suf[i-1];
	
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int k=1;k<20;k++)
		for(int i=1;i+(1<<k)-1<=n;i++)
			mxp[k][i]=max(mxp[k-1][i],mxp[k-1][i+(1<<k-1)]),
			mxs[k][i]=max(mxs[k-1][i],mxs[k-1][i+(1<<k-1)]);
	for(int Q=q;Q;Q--){
		if(Q<q) cout<<" ";
		work();
	}
//	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T; cin>>c>>T; for(t=1;t<=T;t++){ sol(); cout<<"\n";}
	return 0;
}
/*
适配数据结构
*/
/*
0 1
6 1

30 8 30 2 1 1 
-6 -4 -2 0 2 4 

21 -5 1000


29
*/