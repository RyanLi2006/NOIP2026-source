#include<bits/stdc++.h>
#define int long long
#define INF 1000000000000000000
using namespace std;
int c,t,n,q;
int a[620001],xp[620001];
int qn[620001];//击败第i个需要的战力 
int qzh[620001];//前i个的前缀和 
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c!=15&&c!=16&&c!=17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)
				cin>>a[i];
			for(int i=1;i<=n;i++)
				cin>>xp[i];
			xp[0]=-INF,xp[n+1]=INF;
			while(q--){
				int b,y,r,fx;
				cin>>b>>y>>r;
				fx=1;//正方向，0为负方向 
				int lm=INF,rm=INF;
				if(y<xp[1])lm=0,rm=1;
				else if(y>xp[n])lm=b,rm=n+1;
				for(int i=1;i<n;i++){
					if(xp[i]<y&&y<xp[i+1])
						lm=i,rm=i+1;
				}
				int ls=0;
				while(r>0){
					int nb;
					if(fx==1)nb=rm;
					else nb=lm;
					int dis=abs(y-xp[nb]);
					if(dis>r)break;
					else{
						r-=dis;
						y=xp[nb];
						if(b>=a[nb]){
							b+=a[nb];
							if(fx==1)rm++;
							else lm--;
							ls=0;
						}
						else fx=1-fx,ls++;
					}
					if(ls>=3)break;
				}
				cout<<b<<" ";
			}
			cout<<"\n";
		}
	}
	else{
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)
				cin>>a[i],qzh[i]=qzh[i-1]+a[i];
			for(int i=1;i<=n;i++)
				cin>>xp[i];
			int now=0;
			for(int i=1;i<=n;i++){
				qn[i]=max(qn[i-1],a[i]-now);
				now+=a[i];
			}
			while(q--){
				int b,y,r,zy=n;
				cin>>b>>y>>r;
				int lp=0,rp=n;
				while(lp<=rp-5){
					int mid=(lp+rp)>>1;
					if(b>=qn[mid])lp=mid;
					else rp=mid;
				}
				for(int i=rp;i>=lp;i--)
					if(b>=qn[i]){
						zy=min(zy,i);
						break;
					}
				lp=0,rp=n;
				while(lp<=rp-5){
					int mid=(lp+rp)>>1;
					if(abs(y-xp[mid])<=r)lp=mid;
					else rp=mid;
				}
				for(int i=rp;i>=lp;i--)
					if(abs(y-xp[i])<=r){
						zy=min(zy,i);
						break;
					}
				cout<<b+qzh[zy]<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
}
