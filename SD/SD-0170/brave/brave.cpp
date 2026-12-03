#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,q;
int a[500005],x[500005],sum[500005];
int f[25][500005],lg[500005];//st表 (左->右)
int ask(int l,int r){
	int tp=lg[r-l+1];
	return min(f[tp][l],f[tp][r-(1<<tp)+1]);
}
int f2[25][500005];//右->左
int ask2(int l,int r){
	int tp=lg[r-l+1];
	return min(f2[tp][l],f2[tp][r-(1<<tp)+1]);
}
unordered_map<int,int> mp;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	lg[1]=0;
	for(int i=2;i<=5e5;i++)lg[i]=lg[i>>1]+1;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-1e18;
		for(int i=1;i<=n;i++)f[0][i]=(sum[i]-a[i])-a[i];//>=0代表吃完前缀能打过
		for(int i=1;i<=n;i++)f2[0][i]=(sum[n]-sum[i])-a[i];//>=0代表吃完后缀能打过
		for(int i=1;i<=lg[n];i++)for(int j=1;j+(1<<i)-1<=n;j++)f[i][j]=min(f[i-1][j],f[i-1][j+(1<<(i-1))]),f2[i][j]=min(f2[i-1][j],f2[i-1][j+(1<<(i-1))]);
		while(q--){
			int b,y,las;
			cin>>b>>y>>las;
			int l=0,r=n;
			while(l<r){
				int mid=(l+r+1)>>1;
				if(x[mid]<y)l=mid;
				else r=mid-1;
			}
			if(l==n){//直接刷右边了 
				cout<<b<<" ";
				continue;
			}
			if(x[l+1]-y>las){//走不到右边 
				cout<<b<<" ";
				continue;
			}
			r=l+1;//l:没拿到的最左边的 r:没拿到的最右边的
			int now=y,nows=0,fx=0;//now:当前位置 nows:当前拿到的和 fx:当前方向 1左0右 
			//las:当前剩余可走步数 
			mp.clear();
			while(1){
				mp[now]++;
				if(mp[now]>=3)break;
				//if(las==0)break;
				//cout<<now<<" "<<nows+b<<" "<<las<<"\n";
				if(fx==0){
					if(r==n+1)break;
					int ll=r,rr=n;//找第一个不合法位置 
					while(ll<rr){
						int mid=(ll+rr)>>1;
						if(ask(r,mid)-sum[r-1]+b+nows<0)rr=mid;
						else ll=mid+1;
					}
					//cout<<x[ll]-now<<" "<<las<<"\n";
					if(x[ll]-now>las){//如果走不过去 走到最后一个能走到的位置 退出 
						int l2=r-1,r2=n;
						while(l2<r2){
							int mid=(l2+r2+1)>>1;
							if(x[mid]-now<=las)l2=mid;
							else r2=mid-1;
						}
						//cout<<"!"<<l2<<"\n";
						nows+=sum[l2]-sum[r-1];
						break;
					}
					else{//能走过去就走过去掉头 
						if(ask(r,ll)-sum[r-1]+b+nows>=0){//如果直接打穿了 跑路 
							nows+=sum[ll]-sum[r-1];
							break;
						}
						//cout<<ll<<" ";
						nows+=sum[ll-1]-sum[r-1];
						//cout<<x[ll]<<"\n";
						//cout<<ll<<" "<<x[ll]<<" "<<now<<"\n";
						las-=x[ll]-now;
						now=x[ll];
						r=ll;
						fx=1;	
					}
				}
				else{
					if(l==0)break;
					int ll=1,rr=l;
					while(ll<rr){
						int mid=(ll+rr+1)>>1;
						if(ask2(mid,l)-(sum[n]-sum[l])+b+nows<0)ll=mid;
						else rr=mid-1;
					}
					if(now-x[ll]>las){
						//cout<<"!";
						int l2=1,r2=l+1;
						while(l2<r2){
							int mid=(l2+r2)>>1;
							if(now-x[mid]<=las)r2=mid;
							else l2=mid+1;
						}
						nows+=sum[l]-sum[l2-1];
						break;
					}
					else{
						if(ask2(ll,l)-(sum[n]-sum[l])+b+nows>=0){
							nows+=sum[l]-sum[ll-1];
							break;
						}
						nows+=sum[l]-sum[ll];
						las-=now-x[ll];
						now=x[ll];
						l=ll;
						fx=0;
					}
				}
			}
			cout<<nows+b<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
/*
0 1
3 2
30 2 30
-1000000000 0 1000000000
28 999999999 1
28 999999999 2

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
