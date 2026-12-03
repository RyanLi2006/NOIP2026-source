#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=500009;
int c,t,n,q,p,y,v;
int a[N],d[N],s[N],f[N];
bool vst[N];
struct node{int l,r,lm,rm,x,t;};
node queryleft(int x,int l,int nm){
	int i=l,t=0;
	for(;nm>=a[i];i++){
		if(i>n) break;
		nm+=a[i];
		if(i!=l) t+=d[i]-d[i-1];
	}
	return (node){l,i-1,0,0,nm,t};
}
node queryright(int x,int r,int nm){
	int i=r,t=0;
	for(;nm>=a[i];i--){
		if(i<1) break;
		nm+=a[i];
		if(i!=r) t+=d[i+1]-d[i];
	}
	return (node){i+1,r,0,0,nm,t};
}
int searchleft(int stay,int time,int r){
	int l=stay;
	while(l<r){
		int mid=(l+r+1)/2;
		if(f[mid]-f[stay]<=time) l=mid;
		else r=mid-1;
	}
	int sum=0;
	for(int i=stay;i<=r;i++){
		if(vst[i]) continue;
		sum+=a[i];
		vst[i]=1;
	}
	return sum;
}
int searchright(int stay,int time,int l){
	int r=stay;
	while(l<r){
		int mid=(l+r)/2;
		if(f[stay]-f[mid]<=time) r=mid;
		else l=mid+1;
	}
	int sum=0;
	for(int i=stay;i>=r;i--){
		if(vst[i]) continue;
		sum+=a[i];
		vst[i]=1;
	}
	return sum;
}
int fight(int stay,int hurt,int time,int face,int leftgoal,int rightgoal,bool flag){
	int cost=0;
	int time2=time;
	if(face==1){
		if(stay>d[n]) return hurt;
		cost+=d[rightgoal]-stay;
		time2-=cost;
		if(cost>time) return hurt;
		stay=rightgoal;
		node sum=queryleft(1,stay,hurt);
		cost+=sum.t;
		if(cost>time) return hurt+searchleft(rightgoal,time2,sum.r);
		time2=time-cost;
		hurt=sum.x;
		if(sum.r==d[n]) return hurt;
		if(cost>time) return hurt;
		time2=time-cost;
		for(int i=rightgoal;i<=sum.r;i++){
			vst[i]=1;
		}
		if(sum.r+1==rightgoal&&flag==0) return hurt;
		if(sum.r+1==rightgoal){
			flag=0;
		}
		if(sum.r+1==n+1) return hurt;
		return fight(d[sum.r+1],hurt,time-cost,0,leftgoal,sum.r+1,flag);
	}else{
		if(stay<d[1]) return hurt;
		cost+=stay-d[leftgoal];
		if(cost>time) return hurt;
		time2=time-cost;
		stay=leftgoal;
		node sum=queryright(1,stay,hurt);
		cost+=sum.t;
		if(cost>time) return hurt+searchright(leftgoal,time,sum.l);
		time2=time-cost;
		hurt=sum.x;
		if(sum.l==d[1]) return hurt;
		if(cost>time) return hurt;
		for(int i=leftgoal;i>=sum.l;i--){
			vst[i]=1;
		}
		time2=time-cost;
		if(sum.l-1==leftgoal&&flag==0) return hurt;
		if(sum.l-1==leftgoal) flag=0;
		if(sum.l-1==0) return hurt;
		return fight(d[sum.l-1],hurt,time2,1,sum.l-1,rightgoal,flag);
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>d[i];
		}
		for(int i=1;i<=n;i++){
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			f[i]=d[i]-d[1];
		}
		while(q--){
			cin>>p>>y>>v;
			int left=1,right=n;
			while(left<right){
				int mid=(left+right)/2;
				if(d[mid]>y) right=mid;
				else left=mid+1;
			}
			int ans=fight(y,p,v,1,left-1,right,1);
			cout<<ans<<" ";
		}
		cout<<endl;
	}
	return 0;
}
