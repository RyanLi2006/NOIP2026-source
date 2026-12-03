#include<bits/stdc++.h>
using namespace std;
const int N=6e5+10;
const int M=100;
struct node{
	int Pre[M],ptop;//里面的点按照位置顺序从1到top排序 
	int Nex[M],ntop;//里面的点按照位置顺序从1到top排序
}V[N];//每个怪物的前一个单位长度处前后方向有可能有威胁的怪物（有可能打败勇者的）
int F[N];//当前每个怪物的最小要求值
int top;
int n,m;
int c,T;
int Q[N];//有威胁的怪物编号 
struct NODE{
	long long wei;
	long long v;
}a[N];
long long Sum[N];//怪物战力前缀和 
int Find(long long x){//对于起始位置x，应当在那个区间 
	if(a[n].wei<x)return -1;
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)/2;
//		cout<<mid<<" "<<a[mid].wei<<endl; 
		if(a[mid].wei>x){//不可能相等 
			r=mid;
		}
		else{
			l=mid+1;
		}
	}
	return l;
} 
void init(){
	for(int i=1;i<=n;i++){
		V[i].ntop=V[i].ptop=0;
		V[i].Nex[0]=V[i].Pre[0]=0;
	}
	return ;
} 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		init();
		Sum[0]=0; 
		for(int i=1;i<=n;i++){
			cin>>a[i].v;
			Sum[i]=Sum[i-1]+a[i].v;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].wei;
		}
		top=0;
		for(int i=1;i<=n;i++){//推进到哪一个怪物，这一遍处理左侧威胁 
			for(int j=1;j<=top;j++){
				V[i].Pre[++V[i].ptop]=Q[j]; //缺初始化 
			} 
			int the=a[i].v;
			while(top>=1&&a[Q[top]].v-(Sum[i]-Sum[Q[top]])<=the){//单调栈弹点 
				top--;
			}
			Q[++top]=i;
		}
		top=0;
		for(int i=n;i>=1;i--){//推进到哪一个怪物，这一遍处理右侧威胁,需要注意：由于V数组的定义，这里应当先进行单调栈的入栈操作 
			int the=a[i].v;
			while(top>=1&&a[Q[top]].v-(Sum[Q[top]-1]-Sum[i-1])<=the){
				top--;
			}
			Q[++top]=i;
			for(int j=top;j>=1;j--){
				V[i].Nex[++V[i].ntop]=Q[j];//缺初始化 
			}
		} 
		//理论上，具有威胁的怪物已经处理完毕，现在做检查
	//	for(int i=1;i<=n;i++){
	//		cout<<V[i].ptop<<endl;
	//		for(int j=1;j<=V[i].ptop;j++){
	//			cout<<V[i].Pre[j]<<" ";
	//		}
	//		cout<<endl;
	//		cout<<V[i].ntop<<endl;
	//		for(int j=1;j<=V[i].ntop;j++){
	//			cout<<V[i].Nex[j]<<" ";
	//		}
	//		cout<<endl<<endl;
	//	} 
	//从理论上来讲，检查通过
		while(m--){
			long long x;//攻击力
			long long y;//起始坐标
			long long z;//时长 
			cin>>x>>y>>z;
			int the=Find(y);
			if(the==-1){
				cout<<x<<" ";
				continue;
			}
			z=z-(a[the].wei-1-y);
			y=a[the].wei-1;
			int now=1;//当前方向 
			int l=1,r=1;//向左侧，向右侧遇到的第一个未被击败的怪物；
//			cout<<the<<" "<<y<<" "<<z<<endl;//验证完毕，这里正确（目前来看） 
			int cr=0,cl=0;//特判无法继续运动的情况 
			while(z>0){
				//这里可能要重构一下 
	//			cout<<l<<" "<<r<<" "<<now<<" "<<z<<" "<<x<<endl;
	//			cout<<endl<<endl<<endl;
				if(now==1){//向前 
					if(r>V[the].ntop){
						break;//右侧无怪物 
					}
					if(a[V[the].Nex[r]].v>x){//仍无法通过当前点 
						if(cr==1)break;
						cr=1;
						z=z-(a[V[the].Nex[r]].wei-y)*2;
						now*=-1;
						continue;
					} 
					cr=0;
					int nr=r;
					while(nr<V[the].ntop&&a[V[the].Nex[nr]].v<=x+Sum[V[the].Nex[nr]-1]-Sum[V[the].Nex[r]-1])nr++;//不考虑时间限制下的单词旅程最远可达点只会有一次浪费，所以暴力搜索即可，无需二分 
					if(nr>=V[the].ntop||a[V[the].Nex[nr+1]].wei-y>z){//单次旅程不可能遇到无法击败的怪物 
						//暴力推进至最远端 (还没写)
						//二分寻找最远可达点 
						int Fr=n;
						int Fl=V[the].Nex[r]-1;
						while(Fl<Fr){
							int mid=(Fl+Fr+1)/2;
							if(a[mid].wei-y<=z)Fl=mid;
							else{
								Fr=mid-1;
							}
						} 
						x=x+Sum[Fl]-Sum[V[the].Nex[r]-1];
						break;
					}
					x=x+Sum[V[the].Nex[nr+1]-1]-Sum[V[the].Nex[r]-1];//路上的怪物全部肘飞
					z=z-(a[V[the].Nex[nr+1]].wei-y)*2;
					r=nr+1;
					now*=-1;
	//			cout<<endl<<endl<<endl;
				} 
				else{
					if(l<1){
						break;//左侧无怪物 
					} 
					if(a[V[the].Pre[l]].v>x){
						if(cl)break;
						cl=1;
						z=z-(y-a[V[the].Pre[l]].wei)*2;
						now*=-1;
						continue;
					}
					cl=0; 
					int nl=l;
					while(l>1&&a[V[the].Pre[nl]].v<=x+Sum[V[the].Pre[l]]-Sum[V[the].Pre[nl]])nl--;//不考虑时间限制下的单词旅程最远可达点会有一次浪费，所以暴力搜索即可，无需二分 
					if(l<=1||y-a[V[the].Pre[nl-1]].wei>z){//单次旅程不可能遇到无法击败的怪物 
						//暴力推进至最远端 (还没写)
						//二分寻找最远可达点 
						int Fr=V[the].Pre[l]+1;
						int Fl=1;
						while(Fl<Fr){
							int mid=(Fl+Fr)/2;
							if(y-a[mid].wei<=z)Fr=mid;
							else{
								Fl=mid+1;
							}
						} 
						if(Fl==0)break;
						x=x+Sum[V[the].Pre[l]]-Sum[Fl-1];
						break;
					}
					x=x+Sum[V[the].Pre[l]]-Sum[V[the].Pre[nl-1]];
					//路上的怪物全部肘飞
					z=z-(y-a[V[the].Pre[nl-1]].wei)*2;
					l=nl-1;
					now*=-1;
				}
			}
			cout<<x<<" ";
		} 
		cout<<endl;
	}
	return 0;
} 
