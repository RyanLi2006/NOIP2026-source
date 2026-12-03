#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int n,q;
int a[N],x[N];
int b,y,r;
int sum[N]; 
int c[N];
void init(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
}
void solve(){//究极大模拟太恶心了防伪 
	init();
	while(q--){
		vector<bool>vis(n+1,0);
		cin>>b>>y>>r;
		int t=0;
		//定范围 
		int L=1,R=n,mid,target=0;//target当前位置索引 
		while(L<=R){
			mid=(L+R)>>1;
			if(x[mid]>y){
				R=mid-1;
			}else{
				L=mid+1;
				target=mid;
			}
		} 
		//定范围结果：x[target,target+1)
		//题目保证y!=target
		if(target==n){//达不到任何怪
			cout<<b<<" ";
			continue;
		}
		//开始模拟
		int dir=1,preb=0;//dir表示方向，preb表示上一次转身时攻击力 
		while(t<=r){
			//尝试走到下一个怪物位置
			int pos=x[target+dir]; 
			int dx=abs(pos-y);
			if(t+dx>r)break;//超时退出
			//可以走到，开打
			t+=dx;
			target+=dir;
			if(target<1||target>n)break;//超出范围 
			y=x[target]; 
			if(vis[target])continue;//打过拉倒 
			if(b>=a[target]){//打得过 
				vis[target]=1;
				b+=a[target];
			}else{//打不过，转头就跑 
				if(b==preb)break;//没有任何长进，仍然打不过，剪枝退出 
				dir*=-1;
				preb=b;//更新转头攻击力 
			}
		} 
		cout<<b<<" ";
	}
	cout<<"\n";
}
void solveC(){
	init();
	//处理补集数组 
	for(int i=1;i<=n;i++)c[i]=a[i]-sum[i-1];
	//扫描一遍找到单调上升子序列 
	vector<int>pos;
	int pre=0;
	for(int i=1;i<=n;i++){
		if(c[i]>pre){
			pos.push_back(i);
			pre=c[i];
		}
	}
	while(q--){
		cin>>b>>y>>r;
		//按照时间算，找到最后一个t<=y+r的位置 
		//等价于找到第一个t>y+r的位置，然后index-1 
		int max_pos=y+r;
		int max_pos_id=upper_bound(x+1,x+n+1,max_pos)-x-1;
		int max_pos_fight=sum[max_pos_id];
		//按照攻击力算，二分找到第一个ci>b的位置
		int L=1,R=pos.size(),mid,ans=n;
		while(L<=R){
			mid=(L+R)>>1;
			int t_id=pos[mid-1];
			if(c[t_id]>b){
				ans=t_id-1;
				R=mid-1;
			}else{
				L=mid+1;
			}
		}
		//最终结果：取二者更小的那个（要么时间充裕但打不过，要么打得过但时间不够） 
		int max_fight=min(max_pos_fight,sum[ans])+b;
		cout<<max_fight<<" ";
	}
	cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	int c,_;
	cin>>c>>_;
	while(_--){
		if(c>14&&c<18)solveC();
		else solve();
	}
	return 0;
}
/*
究极大模拟 
特性C：
勇者初始攻击力b
如果他直到攻击力ai的怪物才打不过，则要求b+(a1~a(i-1))<ai
即有b<ai-(a1~a(i-1))=ci
预处理出补集数组ci，然后暴力查找
优化1：ci从头找严格单调上升子序列，只需要考虑子序列里面的内容即可 
严格单调上升子序列，可以通过二分找到a_min>b 
从而用log的时间找到第一个打不过的位置
时间复杂度O(q*log(q)) 
优化2：保存每次输入的信息，离散处理，按照攻击力进行单调递增排序
这样扫一遍就可以得到第一个打不过的位置 
但是时间复杂度提升成了O(q*log(q)*n)，爆炸了…… 
*/
