#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[200005],x[200005];
int xu[200005],s[200005];
int n,q;
int find(int y){
	int s=lower_bound(x+1,x+n+1,y)-x;
	return s;
}
int work(int b,int t,int now,int left,int right,int fang){
	//我当前的战力值是b,还有t的时间，我当前在第now号节点（还没攻），我已经攻下(left.right),方向是1(向右）
	if(b<a[left]&&b<a[right]) return b;
	if(now>n||now<1) return b;
	if(t<0) return b;
	if(b>=a[now]&&fang==1) return work(b+a[now],t-(x[now+1]-x[now]),now+1,left,right+1,fang);
	if(b<a[now]&&fang==1) return work(b,t-(x[right]-x[left]),left,left,right,1-fang);
	if(b>=a[now]&&fang==0) return work(b+a[now],t-(x[now]-x[now-1]),now-1,left-1,right,fang);
	if(b<a[now]&&fang==0) return work(b,t-(x[right]-x[left]),right,left,right,1-fang); 
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		if(n<=2000&&q<=2000){
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			for(int i=1;i<=q;i++){
				int b,y,r;
				cin>>b>>y>>r;
				int f=find(y);
				cout<<work(b,r-(x[f]-y),f,f-1,f,1)<<' ';
			} 
			cout<<'\n';
		}
		else{
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			int sum=0;
			for(int i=1;i<=n;i++){
				xu[i]=max(a[i]-sum,0ll);
				sum+=a[i];
				s[i]=s[i-1]+a[i];
			} 
			for(int i=1;i<=n;i++){
				xu[i]=max(xu[i-1],xu[i]);
			}
			int ans1=0;
			int ans2=0;
			for(int i=1;i<=q;i++){
				int b,y,r;
				cin>>b>>y>>r;
				//upper_bound(a+1,a+11,4)-a-1
				ans1=upper_bound(xu+1,xu+n+1,b)-xu-1;
				ans2=upper_bound(x+1,x+n+1,y+r)-x-1;
				int ans=min(ans1,ans2);
				cout<<s[ans]+b<<" ";
			} 
			cout<<"\n";
		}
	}
	return 0;
}
