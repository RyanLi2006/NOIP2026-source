/*
8:14 hi, @[tzhengqing](/user/1058570) here.
哒哒哒哒哒，好想玩原神。云原神！

退役之日，没有悲痛，只留沧桑。
不奢望自己会赢，只求一个体面的结束。

希望我的进食不会影响到其他同学。qwq

//freopen feropen froepen

subscribe tzq plz.

牛奶好喝qwq
感觉我是来picnic的，旁边的同学似乎也注意到了这点（）

Only feels like nothing could be better when I'm with you when I'm with you~

8:51 这个 T2 有点像联考做过的题。

如果没有卡死的话，一路走到底的操作最多 log 次。

我声称2log可以过，接下来是胡一个 log 维护的做法。

9:10 离线二维数点就做完了。难道我真的是高手？  
咖啡的药效来了，启动！！！

9:20 带限制的线段树二分，应该可以做？

如果递归到左边发现不行，就重新从右边开始，分岔点只有 1 个应该是对的。

9:44 不出意外的挂了。

9:56 完了，感觉不一定调的出来。

10:12 咋办咋办，改成3log也过不去。。

10:24 打完怪之后怪会消失，此后不再产生贡献，要尝试减掉。

10:53 这怎么办。

11:06 咋真让我调出来了，虽然只有 80 zzz
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ls p<<1
#define rs p<<1|1
#define mid ((pl+pr)>>1)
const int N=600005;
int n,q,sum[N],pre[N],suf[N],a[N],X[N],Tree1[N<<2],Tree2[N<<2];
void pushup(int p){Tree1[p]=max(Tree1[ls],Tree1[rs]);Tree2[p]=max(Tree2[ls],Tree2[rs]);}
void build(int p,int pl,int pr)
	{
	if(pl==pr){Tree1[p]=pre[pl];Tree2[p]=suf[pl];return;}
	build(ls,pl,mid);build(rs,mid+1,pr);
	pushup(p);
	}
int query1(int l,int w,int p,int pl,int pr)//从 l 开始，查询值为 w
	{
	if(pl==pr)return (Tree1[pl]>w?pl:0);
	int ans=0;
	if(l<=mid&&Tree1[ls]>w)ans=query1(l,w,ls,pl,mid);
	if(ans)return ans;
	return query1(l,w,rs,mid+1,pr);
	}
int query2(int r,int w,int p,int pl,int pr)
	{
	if(pl==pr)return (Tree2[pl]>w?pl:0);
	int ans=0;
	if(r>mid&&Tree2[rs]>w)ans=query2(r,w,rs,mid+1,pr);
	if(ans)return ans;
	return query2(r,w,ls,pl,mid);
	}
void sol()
	{
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>X[i];
	X[++n]=1e18;a[n]=0;
	X[0]=-1e18;a[0]=sum[0]=0;
	for(int i=0;i<=n;i++)pre[i]=suf[i]=0;
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	for(int i=0;i<=n;i++){pre[i]=a[i]-sum[i-1];suf[i]=a[i]-sum[n]+sum[i];}
	build(1,0,n);
	while(q--)
		{
		int b,bb,y,r,op=1,p,pl=0,pr=n;cin>>b>>y>>r;
		bb=b;
		while(pl<pr-1)
			{
			if(X[mid]>y)pr=mid;
			else pl=mid;
			}
		if(X[pr]<y)p=pr;
		else p=pl;
		//cout<<"p:"<<p<<'\n';
		r+=y-X[p];
		int L=p+1,R=p,cnt=0;
		while(r>0)
			{
			int LL=L,RR=R;
			if(op==1)
				{
				int w=bb-sum[p];int to=query1(R+1,w,1,0,n);
				//cout<<"111:"<<p<<' '<<to<<'\n';
				if(X[to]-X[p]<=r)
					{
					R=max(R,to-1);
					r-=X[to]-X[p];
					p=to;
					}
				else
					{
					int pl=p,pr=to;
					while(pl<pr-1)
						{
						if(X[mid]-X[p]<=r)pl=mid;
						else pr=mid;
						}
					if(X[pr]-X[p]<=r)R=max(R,pr);
					else R=max(R,pl);
					r=0;break;
					}
				}
			else
				{
				int w=bb-sum[n]+sum[p-1];int to=query2(L-1,w,1,0,n);
				//cout<<"222:"<<p<<' '<<w<<' '<<L<<' '<<to<<'\n';
				if(X[p]-X[to]<=r)
					{
					L=min(L,to+1);
					r-=X[p]-X[to];
					p=to;
					}
				else 
					{
					int pl=to,pr=p;
					while(pl<pr-1)
						{
						if(X[p]-X[mid]<=r)pr=mid;
						else pl=mid;
						}
					if(X[p]-X[pl]<=r)L=min(L,pl);
					else L=min(L,pr);
					r=0;break;
					}
				}
			b=bb+sum[R]-sum[L-1];op^=1;
			cnt++;
			if(L==LL&&R==RR&&cnt>=5)break;
			else if(L!=LL||R!=RR)cnt=0;
			}
		cout<<bb+sum[R]-sum[L-1];
		if(q)cout<<' ';
		}
	cout<<'\n';
	}
signed main()
	{
	freopen("brave9.in","r",stdin);
	freopen("brave.out","w",stdout);
	//ios::sync_with_stdio(0);cin.tie(0);
	int c,t;cin>>c>>t;
	while(t--)sol();
	return 0;
	}
