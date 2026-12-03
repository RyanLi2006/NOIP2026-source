#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[500100],x[500100];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			int b,y,t;
			cin>>b>>y>>t;
			//位置转怪物
			{
				int nxt=lower_bound(x+1,x+n+1,y)-x;
				if(x[nxt]<y)t=-1;
				else t-=x[nxt]-y;
				y=nxt;
			}
			int op=0,fail=0,l=y-1,r=y;
			while(fail<2){
				if(op==0){
					if(r==n+1)break;
					t-=x[r]-x[y];
					if(t<0)break;
					y=r;
					if(b<a[r]){
						fail++;
						t-=x[r]-x[l];
						y=l;
						if(t<0)break;
						op=1;
					}else{
						b+=a[r];
						r++;
						fail=0;
					}
				}else{
					if(l==0)break;
					t-=x[y]-x[l];
					if(t<0)break;
					y=l;
					if(b<a[l]){
						fail++;
						t-=x[r]-x[l];
						y=r;
						if(t<0)break;
						op=0;
					}else{
						b+=a[l];
						l--;
						fail=0;
					}
				}
			}
			cout<<b<<' ';
		} 
		cout<<"\n";
	}
	return 0;
}
/*
#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[500100],x[500100],pres[500100],seg[500100][20],lg2[500100],_seg[500100][20];
int query(int l,int r){
	return max(seg[l][lg2[r-l+1]],seg[r-(1<<lg2[r-l+1])+1][lg2[r-l+1]]);
}
int _query(int l,int r){
	return max(_seg[l][lg2[r-l+1]],_seg[r-(1<<lg2[r-l+1])+1][lg2[r-l+1]]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++)pres[i]=pres[i-1]+a[i];
		for(int i=2;i<=n;i++)lg2[i]=lg2[i/2]+1;
		for(int i=1;i<=n;i++)seg[i][0]=a[i]-pres[i-1];
		for(int j=1;j<20;j++)
			for(int i=1;i<=n;i++)
				if(i+(1<<(j-1))<=n)seg[i][j]=max(seg[i][j-1],seg[i+(1<<(j-1))][j-1]);
		for(int i=1;i<=n;i++)_seg[i][0]=a[i]-pres[n]+pres[i];
		for(int j=1;j<20;j++)
			for(int i=1;i<=n;i++)
				if(i+(1<<(j-1))<=n)_seg[i][j]=max(_seg[i][j-1],_seg[i+(1<<(j-1))][j-1]);
		while(q--){
			int b,y,t;
			cin>>b>>y>>t;
			//位置转怪物
			{
				int nxt=lower_bound(x+1,x+n+1,y)-x;
				if(x[nxt]<y)t=-1;
				else t-=x[nxt]-y;
				y=nxt;
			}
			if(t<0){
				cout<<b<<' ';
				continue; 
			}
			int l=y-1,r=y;//现在剩余的怪物有[1,l]和[r,n]
			int op=0;//0代表往前，1代表往后
			while(1){
				int _l=l,_r=r;
				if(op==0){
					int lf=r,rt=n;
					while(lf<rt){
						int mid=(lf+rt+1)/2;
						if(query(_r,mid)+pres[_r-1]<=b)lf=mid;
						else rt=mid-1;
					}
					rt=lf;
					lf=r;
					while(lf<rt){
						int mid=(lf+rt+1)/2;
						if(x[mid]-x[y]<=t)lf=mid;
						else rt=mid-1;
					}
					if(x[lf]-x[y]<=t){
						t-=x[lf]-x[y];
						b+=pres[lf-1]-pres[_r-1];
						y=lf;
						_r=lf;
					}else t=-1;
					op=1;
				}else break;//功能暂缺 
				if(_l==l&&_r==r||t==-1)break;
			}
			cout<<b<<' ';
		}
		cout<<"\n";
	} 
	return 0;
}

/*
8:45~8:55 在T2和T3间切换，怀疑考前预言（NOIP2026=NOIP2025 Plus 2026）成功 
8:55 想到O(nq)做法，模拟向前向后走怪物的过程，思考分数=36
8:59 为什么要有一个D性质呢？也许和答案思考有关？ 
9:05 或许正解得把勇者先放到前面的怪，前面没有怪增加实力是0，题目在误导我们！？ 
9:19 如果我们会了特殊性质C，那么我们就可以时间复杂度乘上logn得到正解。
猜测：在死循环前，一定最多转O(logn)次弯。
9:30 理性证明不会证，感性证明不会写。 
竭尽全力想C。
9:32 C可以选择now-前缀和
（即：假设前面能打赢，那么打赢这个最开始要求的最小实力。
区间选择求【now-前缀和】的max很简单的，
大概就是全部选择的【now-前缀和】的max + 左边没选上部分的前缀和，
而全部选择的【now-前缀和】可以预处理放线段树上等二分。）
再线段树二分来获得打不赢的第一个数。
时间复杂度O(nlogn)。 
9:41 得到C的做法后，
我们可以用先走再折返回来并正反分别计算的方法做出来，
整体时间复杂度O(nlog^2n)。 
思考分数100，但是23~25数据微卡常，我还是相信CCF的机子。
10:06 完了区间线段树二分我写的一次O(log^2)连n=2e5都得T，还是倍增RMQ进行真二分吧 
10:59 写不动，这代码先存着，写暴力 
*/
