#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while('0'<=c&&c<='9')x=x*10+c-'0',c=getchar();
	return x*f;
}
/*
勇者能吃完x到r，当且仅当每个i，满足b+sli-1>=ai
lr为下一个怪位置 
b-sl>=ai-si-1，可以预处理，即想吃掉他，b的要求 
击败一个怪，一段区间内直到下一个比他大的怪，之间都可以击败 
预处理，每一个怪权值下一个比他大的怪 
回头次数不会很多，如果极端情况，每次一回头，那么怪的血量是要乘2的，最多log次就结束 
！
如果每个询问，我只需要进行log次回头，每次我可以O1找到下一个有难度的怪，然后挑战 
有难度的怪最多单向出现log次，因为每次血量要翻倍，也就是说一边最大找log次就要么打完了 
！ 

流程，目前已知lr为下一个怪和我的方向，我计算移动到to的代价，判断to打不打得过 
如果打得过，更新r为下一个有难度的怪 
如果打不过，换方向 
如果连续两次打不过，或者中途打完了，那么游戏结束了 

你赢了，我调不出来，是我的问题吗 
我还有机会吗，样例再水一点，能不能把我放过去 
我真的调不出来，整整三个小时 
我该和父母说我考了多少分，100还是200 
两个样例对了一个另一个就过不了 
你赢了，你的题目小众且猎奇 
有可能我确实菜吧，这种简单题调三个小时调不出来 
之前我研究的策略是全押T2，在模拟赛里这个策略从没失手，但这一次不一样，这太恶心了 
我该不该感谢你大样例这么强，我整场noip都是在恐慌中度过的，害怕我调不出来，事实证明确实如此，200行 
几乎大模拟一样的题，我真的不知道我错在哪了，我找不到bug，调了一处另一个样例又不对了 
哎，我要回去复健whk了 
输的彻底 

我不能保证我的思路一定对了，万一思路也是错的就小丑了 
唉，还有5分钟就解脱了 

我希望进神人大赏（迷惑行为），看到我了把我放进去 
*/
const int N=5e5+5;
int n,q,a[N],p[N],sl[N],sr[N],u[N],v[N];
int to[N][2];
int pos1(int x){//x左侧包括自己的第一个怪 
	if(x<p[1])return 0;
	int l=1,r=n,res=0;
	while(l<=r){
		int mid=l+r>>1;
		if(p[mid]<=x){
			res=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return res;
}
int pos2(int x){//x右侧包括自己的第一个怪 
	if(x>p[n])return n+1;
	int l=1,r=n,res=0;
	while(l<=r){
		int mid=l+r>>1;
		if(p[mid]<x){
			l=mid+1;
		}
		else{
			r=mid-1;
			res=mid;
		}
	}
	return res;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),T=read(),cnt=0;
	while(T--){
		cnt++;
		n=read(),q=read();
		for(int i=0;i<=n+1;i++){
			sl[i]=sr[i]=0;
			to[i][0]=to[i][1]=0;
		}
		for(int i=1;i<=n;i++){
			a[i]=read();
			sl[i]=sl[i-1]+a[i];
			u[i]=a[i]-sl[i-1];
		}
		for(int i=1;i<=n;i++)p[i]=read();
		for(int i=n;i>=1;i--){
			sr[i]=sr[i+1]+a[i];
			v[i]=a[i]-sr[i+1];
		}
//		if(cnt==24){
//			cout<<n<<" "<<q<<"\n";
//			for(int i=1;i<=n;i++)cout<<a[i]<<" ";
//			cout<<"\n";
//			for(int i=1;i<=n;i++)cout<<p[i]<<" ";
//			cout<<"\n\n";
//		}
		stack<pair<int,int> >st;
		for(int i=n;i>=1;i--){
			while(!st.empty()&&st.top().first<=u[i])st.pop();
			if(!st.empty())to[i][0]=st.top().second;
			st.push({u[i],i});
//			cout<<to[i][0]<<"\n";
		}
		while(!st.empty())st.pop();
		for(int i=1;i<=n;i++){
			while(!st.empty()&&st.top().first<=v[i])st.pop();
			if(!st.empty())to[i][1]=st.top().second;
			st.push({v[i],i});
//			cout<<to[i][1]<<"\n";
		}
		while(q--){
			int b=read(),now=read(),t=read();
//			if(cnt==24){
//				cout<<b<<" "<<now<<" "<<t<<"\n";
//				continue; 
//			}
			int l=pos1(now),r=l+1;
			if(now>p[n]){
				cout<<b<<" ";
				continue;
			}
			t-=p[r]-now;
			now=r;
			if(t<0){
				cout<<b<<" ";
				continue;
			}
			for(int f=0,sum=0;sum<2;f^=1){//0右1左 
				if(f==0){
					bool flag1=0,flag2=0,ok=0;
					while(u[r]<=b-sl[l]){
						ok=1;
						if(t-(p[r]-p[now])>=0)t-=p[r]-p[now];
						else {
							flag1=1;
							break;
						}
						now=r;
						if(!to[r][0]){
							flag2=1;
							break;
						}
						r=to[r][0];
					}
					if((!flag1)&&t-(p[r]-p[now])>=0)t-=p[r]-p[now],now=r;
					else {
						flag1=1;
					}
					//此时，r代表目前打完的这个怪，t代表剩余时间 
					//局面是，没有有挑战性的怪了，和我打不过这个怪了 
					if(!flag1&&!flag2){
						if(!ok)sum++;
						//我打不过这个怪 
					}
					else if(flag1){
						//没有时间了 
						r=max(r,pos1(p[now]+t)+1);
						sum=0;
						break;
					}
					else {
						//没有有挑战性的怪了 
						r=max(r,pos1(p[now]+t)+1);
						sum=0;
						break;
					}
				}
				else {
					bool flag1=0,flag2=0,ok=0;
					while(v[l]<=b-sr[r]){
						ok=1;
						if(t-(p[now]-p[l])>=0)t-=p[now]-p[l];
						else {
							flag1=1;
							break;
						}
						now=l;
						if(!to[l][1]){
							flag2=1;
							break;
						}
						l=to[l][1];
					}
					if((!flag2)&&t-(p[now]-p[l])>=0)t-=p[now]-p[l],now=l;
					else {
						flag1=1;
					}
					//此时，l代表目前打完的这个怪，t代表剩余时间 
					//局面是，没有有挑战性的怪了，和我打不过这个怪了 
					if(!flag1&&!flag2){
						//我打不过这个怪 
						if(!ok)sum++;
					}
					else if(flag1){
						//没有时间了 
						l=min(l,pos2(p[now]-t)-1);
						sum=0;
						break;
					}
					else {
						//没有有挑战性的怪了 
						l=min(l,pos2(p[now]-t)-1);
						sum=0;
						break;
					}
				}
			}
			cout<<b+sl[r-1]-sl[l]<<" ";
		}
		cout<<"\n";
	} 
	return 0;
} 
/*
0 2
3 6
1 2 30
999999976 999999983 999999990

25 -1000000000 1
25 -1000000000 1000
25 -1000000000 1001
25 -1000000000 1999999975
25 -1000000000 1999999976
25 -1000000000 1999999977
3 6
30 2 30 
999999976 999999983 999999990 

4 999999982 7
4 999999982 8
4 999999982 9
4 999999982 21
4 999999982 22
4 999999982 23

*/
