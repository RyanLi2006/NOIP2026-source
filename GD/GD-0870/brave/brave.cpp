#include<bits/stdc++.h>
using namespace std;
long long n,q;
long long a[600010];
long long x[600010];
long long b,y,r;
long long k[600010];
long long wi[600100];//前缀和 
long long w[1200010]; 
long long rv[1200010];//w[i]表示区间元素和，rv[i]表示 从左往右区间最小通过起始力量，w[i]+v[i]表示通过后最小总力量 
long long lv[1200010];// lv[i]表示 从右往左区间最小通过起始力量
void add(int st,int l,int r){
	if(l==r){
		w[st]=a[l];
		rv[st]=a[l];
		lv[st]=a[l];
		return ;
	}
	int mid=l+(r-l)/2;
	add(st*2,l,mid);
	add(st*2+1,mid+1,r);
	w[st]=w[st*2+1]+w[st*2];
	if(w[st*2]+rv[st*2]<rv[st*2+1]){//用最小力量通过左区间后不能之间通过右区间 
		rv[st]=rv[st*2]+(rv[st*2+1]-(w[st*2]+rv[st*2]));//最小力量为左边区间的最小力量加上通过左区间后的最小力量加上到 右区间最小力量的差 
	}else{
		rv[st]=rv[st*2];
	}
	if(w[st*2+1]+lv[st*2+1]<lv[st*2]){
		lv[st]=lv[st*2+1]+(lv[st*2]-(w[st*2+1]+lv[st*2+1]));
	}else{
		lv[st]=lv[st*2+1];
	}
	
	
} 
long long fr(int st,int l,int r,int tx,int ty){
	if(l>=tx&&r<=ty){
		return rv[st];
	}
	int mid=l+(r-l)/2;
	if(tx>mid){//在右边 
		return fr(st*2+1,mid+1,r,tx,ty);
		
	}//在左边 
	if(ty<=mid){
		return fr(st*2,l,mid,tx,ty);
		
	}
	//在中间 
	long long lt=fr(st*2,l,mid,tx,mid);//左边的最小 
	long long rt=fr(st*2+1,mid+1,r,mid+1,ty);//右边的最小 
	if(lt+wi[mid]-wi[tx-1]<rt){//通过左边后的最小力量小于通过右边的最小力量 
		return  lt+rt-(lt+wi[mid]-wi[tx-1]);//补上差值 
	}else{
		return lt;
	}
}

long long fl(int st,int l,int r,int tx,int ty){
	if(l>=tx&&r<=ty){
		return lv[st];
	}
	int mid=l+(r-l)/2;
	if(tx>mid){//在右边 
		return fl(st*2+1,mid+1,r,tx,ty);
		
	}//在左边 
	if(ty<=mid){
		return fl(st*2,l,mid,tx,ty);
		
	}
	//在中间 
	long long lt=fl(st*2,l,mid,tx,mid);//左边的最小 
	long long rt=fl(st*2+1,mid+1,r,mid+1,ty);//右边的最小 
	if(rt+wi[ty]-wi[mid]<lt){//通过右边后的最小力量小于通过左边的最小力量 
		return rt+lt-(rt+wi[ty]-wi[mid]);
	}else{
		return rt;
	} 
}




int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		long long maxn=0;
		for(int i=1;i<=n;i++) cin>>a[i],wi[i]=wi[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		
		add(1,1,n); //建树 
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			if((c>=15&&c<=17)||y<x[1]){//c特性，只要有一次打不过，直接结束 
				int u=1;
				r-=x[1]-y;
				//一会回来弄 
				if(r<0){
					cout<<b<<" ";
					continue;
				}
				l=1,r1=n;
				while(l<r1){//二分找到该方向上最后一个不换行可以打过而且时间足够的 
					int mid=l+(r1-l)/2+1;
					if(b>=fr(1,1,n,1,mid)&&r>=x[mid]-x[u]){//打得过并且时间足够 
						l=mid;
					}else{
						r1=mid-1;
					}
							 
				} 
				b+=wi[l];
				cout<<b<<" ";
				continue;
			}
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			int l=1,r1=n;
			while(l<r1){
				int mid=l+(r1-l)/2;
				if(x[mid]<y){
					l=mid+1;
				}else{
					r1=mid;
				}
			}
			int u=l;
			r-=x[l]-y;
			int left=u-1,right=u;//left表示左边第一个没打的，right同理 
			bool e=1;
			if(a[right]>b&&a[left]>b) {//一开始就一个也打不动 
				cout<<b<<" ";
				continue;
			}
//			if(b<a[u]){
//				e=!e;
//				r-=x[right]-x[left];
//				u=left;
//			}
			while(r>=0){//记住下面有一个输出b的 
					//cout<<r<<" "<<u<<" "<<e<<" "<<left<<" "<<right<<endl;
					if(r==0){
						if(b>=a[u]){
							b+=a[u];
							break;
						}
					}
					//新方法,二分剪枝 ,单次询问最坏复杂度：nlogn,最好复杂度~=logn 
					if(e&&right>n){
						break;
						
					}
					if(!e&&left<1) break;
					if(a[right]>b&&a[left]>b) {//两边都打不过 ,结束 
						break;
					}
					if(e){//向右 
						if(r<x[right]-x[u]){//没有时间了 ，到不了 
							break; 
						}
						if(b<a[right]){//打不过第一个 ,换方向 
							e=!e;
							r-=2*(x[right]-x[u]);
							continue;
						}
						l=right,r1=n;
						while(l<r1){//二分找到该方向上最后一个不换行可以打过而且时间足够的 
							int mid=l+(r1-l)/2+1;
							if(b>=fr(1,1,n,right,mid)&&r>=x[mid]-x[u]){//打得过并且时间足够 
								l=mid;
							}else{
								r1=mid-1;
							}
							 
						} 
						 
						if(l==n){//最后一个都可以，不会换方向了，结束 
							b+=wi[l]-wi[right-1];
							
							break;
						}
						r-=x[l]-x[u];
						b+=wi[l]-wi[right-1];
						u=l;
						right=l+1;
					}else{//向左 
						if(r<x[u]-x[left]){//没有时间了 ，到不了 
							break; 
						}
						if(b<a[left]){//打不过第一个 
							e=!e;
							r-=2*(x[u]-x[left]);
							continue;
						}
						
						
						l=1,r1=left;
						while(l<r1){//二分找到该方向上最后一个不换行可以打过而且时间足够的 
							int mid=l+(r1-l)/2; 
							if(b>=fl(1,1,n,mid,left)&&r>=x[u]-x[mid]){//打得过并且时间足够 
								r1=mid;
							}else{
								l=mid+1;
							}
							 
						} 
						if(l==1){//最后一个都可以，不会换方向了，结束 
							b+=wi[left];
							
							break;
						}
						r-=x[u]-x[l];
						b+=wi[left]-wi[l-1];
						u=l;	
						left=l-1;
					}		
				//标准模拟，时间复杂度 n
//					b+=a[u];
//					if(e){//打 
//						right++;
//					}else{
//						left--;
//					}
//					
//					if((right>n&&e)||(left<1&&!e)){//一边打通了，直接结束 
//						break;
//					}
//					if(a[right]>b&&a[left]>b) break;//两边都打不过，可以直接结束 
//					if(e){//朝右 
//						if(a[right]>b){//打不过 ,直接到左边 
//							e=!e;
//							r-=x[right]-x[left]+(x[right]-x[u]);
//							u=left;
//						}else{//打得过 
//							r-=x[right]-x[u];
//							u=right;
//						}
//					}else{//向左 
//						if(a[left]>b){//打不过 ,直接到右边 
//							e=!e;
//							r-=x[right]-x[left]+(x[u]-x[left]);
//							u=right;
//						}else{//打得过 
//							r-=x[right]-x[u];
//							u=right;
//						}
//					}
				
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}



	return 0;
}

