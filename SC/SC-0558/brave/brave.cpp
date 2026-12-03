#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T,n,m,Max;
ll a[500005],b[500005],ans[500005],sum[500005];//ans存储离线答案 sum前缀和离线
ll tree[2000005];//线段树存储极值
struct node{
	ll atr,ti,zb;
	int id;
}q[500005];
bool cmp(node i,node j){
	return i.atr<j.atr;
}
void build(int k,int l,int r){
	if(l==r){
		tree[k]=a[l];
		return ;
	}
	build(k<<1,l,(l+r)>>1);
	build((k<<1)+1,((l+r)>>1)+1,r);
	tree[k]=max(tree[k<<1],tree[(k<<1)+1]);
	return ;
}
ll query(int k,int l,int r,int x,int y){
	if(l>y||r<x) return -2e9;
	if(l>=x&&r<=y) return tree[k];
	return max(query(k<<1,l,(l+r)>>1,x,y),query((k<<1)+1,((l+r)>>1)+1,r,x,y));
}
int main(){
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	if(15<=c&&c<=17){
		//特殊性质C
		//只能向右打 且可以近似的认为起始位置相同
		//从小到大具有单调性 Max:截至目前到过的最远的点
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];//攻击力
			for(int i=1;i<=n;i++) cin>>b[i];//坐标
			for(int i=1;i<=m;i++) cin>>q[i].atr>>q[i].zb>>q[i].ti,q[i].id=i;//输入询问
			//将询问离线 具有单调性
			sort(q+1,q+m+1,cmp);//按攻击力排序 保证单调性
			Max=0;
			b[0]=-2e9;
			for(int i=1;i<=m;i++){
				//顺序遍历
				if(q[i].zb+q[i].ti<b[Max]){//拼尽全力无法到达
					int l=1,r=Max;
					ans[q[i].id]=q[i].atr;
					while(l<=r){
						int mid=(l+r)>>1;
						if(b[mid]>q[i].zb+q[i].ti) r=mid-1;
						else l=mid+1,ans[q[i].id]=q[i].atr+sum[mid];
					}
				}
				else {//能够到达
					//先继承上一个点的答案
					ans[q[i].id]=sum[Max];
					q[i].atr+=sum[Max];
					for(int j=Max+1;j<=n;j++){
						if(q[i].atr<a[j]||q[i].ti+q[i].zb<b[j]) break;
						q[i].atr+=a[j];
						Max=j;
					}
					ans[q[i].id]=q[i].atr;
				}
			}
			for(int i=1;i<=m;i++){
				cout<<ans[i];
				if(i<m) cout<<" ";
			}
			cout<<"\n";
		}
		return 0;
	}
	if(10<=c&&c<=14){
		//特殊性质B ai较小 取最大值可以优化
		//使用区间前缀和和区间后缀和解决区间极值
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];//攻击力 前缀极值
				sum[i]=sum[i-1]+a[i];//前缀和
			}
			build(1,1,n);//建树 线段树
			for(int i=1;i<=n;i++) cin>>b[i];//坐标
			for(int i=1;i<=m;i++){
				ll at,ti,wz;
				cin>>at>>wz>>ti;
				int l=1,r=n,t=0;
				while(l<=r){
					int mid=(l+r)>>1;
					if(b[mid]>wz) r=mid-1;
					else l=mid+1,t=mid;
				}
				l=t;
				r=t+1;
				//l,r是怪物区间范围
				int fx=1;//方向 1:正方向 0:负方向
				while(1){
					if(at<a[r]&&at<a[l]) break;
					if(fx){
						//正方向
						if(ti<b[r]-wz||r>n) break;
						if(at<a[r]){
							ti-=b[r]-wz;
							wz=b[r];
							fx=0;//改变方向
							continue;
						}
						//快速更新答案
						int tl=r,tr=n,t=r;
						while(tl<=tr){
							int mid=(tl+tr)>>1;
							if(wz+ti<b[mid]||at<query(1,1,n,t,mid)) tr=mid-1;
							else tl=mid+1,r=mid;
						}
						ti-=b[r]-wz;
						wz=b[r];
						at+=sum[r]-sum[t-1];
						r++;
					}
					else {
						//负方向
						if(ti<wz-b[l]||!l) break;
						if(at<a[l]){
							ti-=wz-b[l];
							wz=b[l];
							fx=1;
							continue;
						}
						int tl=1,tr=l,t=l;
						while(tl<=tr){
							int mid=(tl+tr)>>1;
							if(wz-ti>b[mid]||at<query(1,1,n,mid,t)) tl=mid+1;
							else tr=mid-1,l=mid;
						}
						ti-=wz-b[l];
						wz=b[l];
						at+=sum[t]-sum[l-1];
						l--;
					}
				}
				cout<<at;
				if(i<m) cout<<' ';
			}
			cout<<"\n";
		}
		return 0;
	}
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];//攻击力
		for(int i=1;i<=n;i++) cin>>b[i];//坐标
		for(int i=1;i<=m;i++){
			ll at,ti,wz;
			cin>>at>>wz>>ti;
			int l=1,r=n,t=0;
			while(l<=r){
				int mid=(l+r)>>1;
				if(b[mid]>wz) r=mid-1;
				else l=mid+1,t=mid;
			}
			l=t;
			r=t+1;
			//l,r是怪物区间范围
			int fx=1;//方向 1:正方向 0:负方向
			while(1){
				if(at<a[r]&&at<a[l]) break;
				if(fx){
					//正方向
					if(ti<b[r]-wz||r>n) break;
					if(at<a[r]){
						ti-=b[r]-wz;
						wz=b[r];
						fx=0;//改变方向
						continue;
					}
					//更新答案
					ti-=b[r]-wz;
					wz=b[r];
					at+=a[r];
					r++;
				}
				else {
					//负方向
					if(ti<wz-b[l]||!l) break;
					if(at<a[l]){
						ti-=wz-b[l];
						wz=b[l];
						fx=1;
						continue;
					}
					//更新答案
					ti-=wz-b[l];
					wz=b[l];
					at+=a[l];
					l--;
				}
			}
			cout<<at;
			if(i<m) cout<<' ';
		}
		cout<<"\n";
	}
	return 0;
}