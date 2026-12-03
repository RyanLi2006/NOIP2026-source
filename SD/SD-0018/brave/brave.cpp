#include<bits/stdc++.h>
using namespace std;
using ll=long long;
namespace SolverT2{
	int z1[500005][33],z2[500005][33];
	int sz1[500005],sz2[500005];
	int stk[33];
	int sz;
	ll a[500005],pr[500005],sf[500005],p[500005];
	void Elaina(){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>p[i];
		pr[0]=0,sf[n+1]=0;
		for(int i=1;i<=n;i++)pr[i]=pr[i-1]+a[i];
		for(int i=n;i>=1;i--)sf[i]=sf[i+1]+a[i];
		sz=0;
		for(int i=n;i>=1;i--){
			while(sz&&a[stk[sz]]-pr[stk[sz]-1]<=a[i]-pr[i-1])sz--;
			stk[++sz]=i;
			sz1[i]=sz;
			for(int j=1;j<=sz;j++)z1[i][j]=stk[j];
			z1[i][0]=n+1;
		}
		sz=0;
		for(int i=1;i<=n;i++){
			while(sz&&a[stk[sz]]-sf[stk[sz]+1]<=a[i]-sf[i+1])sz--;
			stk[++sz]=i;
			sz2[i]=sz;
			for(int j=1;j<=sz;j++)z2[i][j]=stk[j];
			z2[i][0]=0;
		}
		while(q--){
			ll x,y,z;
			cin>>x>>y>>z;
			int lp=0,rp=0,l=1,r=n,ans=0;
			while(l<=r){
				int mid=l+r>>1;
				if(y>p[mid])ans=mid,l=mid+1;
				else r=mid-1;
			}
			lp=ans,rp=ans+1;
			int di=1;
			while(1){
				if((!lp||a[lp]>x)&&(!rp||a[rp]>x))break;
				if(z<=0)break;
				if(di==1){
					if(rp==n+1)break;
					int l=1,r=sz1[rp],ans=rp-1;
					while(l<=r){
						int mid=l+r>>1;
						int w=z1[rp][mid];
						if(x+pr[w-1]-pr[rp-1]>=a[w])ans=z1[rp][mid-1]-1,r=mid-1;
						else l=mid+1;
					}
					if(p[ans]-y>z){
						int l=rp,r=ans,ans2=rp-1;
						while(l<=r){
							int mid=l+r>>1;
							if(p[mid]-y<=z)ans2=mid,l=mid+1;
							else r=mid-1;
						}
						ans=ans2;
					}
					if(ans==n){
						x+=pr[n]-pr[rp-1];
						break;
					}
					x+=pr[ans]-pr[rp-1];
					z-=p[ans+1]-y;
					y=p[ans+1];
					rp=ans+1;
				}
				else{
					if(lp==0)break;
					int l=1,r=sz2[lp],ans=lp+1;
					while(l<=r){
						int mid=l+r>>1;
						int w=z2[lp][mid];
						if(x+pr[lp]-pr[w]>=a[w])ans=z2[lp][mid-1]+1,r=mid-1;
						else l=mid+1;
					}
					if(y-p[ans]>z){
						int l=ans,r=lp,ans2=lp+1;
						while(l<=r){
							int mid=l+r>>1;
							if(y-p[mid]<=z)ans2=mid,r=mid-1;
							else l=mid+1;
						}
						ans=ans2;
					}
					if(ans==1){
						x+=pr[lp];
						break;
					}
					x+=pr[lp]-pr[ans-1];
					z-=y-p[ans-1];
					y=p[ans-1];
					lp=ans-1;
				}
				di*=-1;
			}
			cout<<x;
			if(q)cout<<' ';
		}
		cout<<'\n'; 
	}
	void Recall(){
		freopen("brave.in","r",stdin);
		freopen("brave.out","w",stdout);
		ios::sync_with_stdio(0);cin.tie(0);
		int bulijiojiodibulido,T;
		cin>>bulijiojiodibulido>>T;
		while(T--)Elaina();
	}
}
int main(){
	SolverT2::Recall();
}
/*
转向最多log次
直接做即可
不需要什么线段树，只需要一个st表维护最小值然后在上面二分
log^2
我去怎么时限1s
不会给我卡常了吧
哦不对，st表维护最大值
维护 原数-前缀和
比如如果从0出发，则这个数大于攻击力说明无法击败 

感觉切t2只能1=
进apio需要切t3
队线360+ 

需要卡常
会不会是把st表二分换成单调栈二分
诶，单调栈长度是不是只有log
好像是
算了上个厕所回来再写

希望不挂分 
*/ 
